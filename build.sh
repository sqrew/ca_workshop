#!/usr/bin/env bash
# build.sh -- Build ca_workshop (Carp -> standalone C99 src/main.c -> WebAssembly + WebGPU)

set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
CARP_FORK_DIR="${CARP_FORK_DIR:-/home/sqrew/Desktop/Carp-fork}"
PARENS_CHECKER="${PARENS_CHECKER:-/home/sqrew/Desktop/carp-parens-checker/out/carp-parens-checker}"
EMSDK_DIR="${EMSDK_DIR:-/home/sqrew/Programs/emsdk}"

echo "=== 1. Checking Carp Parentheses ==="
if [ -x "$PARENS_CHECKER" ]; then
    "$PARENS_CHECKER" "$SCRIPT_DIR"/src/*.carp
fi

echo "=== 2. Generating C99 (src/main.c) from Carp ==="
cd "$CARP_FORK_DIR"
PREBUILT_CARP="$CARP_FORK_DIR/.stack-work/install/x86_64-linux-tinfo6/f37c6a00450bec5061ce4d73d650091353b1bfd494dcd3389a7cbdd91c391370/9.6.7/bin/carp"
if [ -z "$CARP" ] && [ -x "$PREBUILT_CARP" ]; then
    export CARP="$PREBUILT_CARP"
fi
./scripts/carp.sh -b --optimize --generate-only "$SCRIPT_DIR/src/main.carp"

cd "$SCRIPT_DIR"
cp "$CARP_FORK_DIR/out/main.c" "$SCRIPT_DIR/src/main.c"
echo "Generated standalone C99: $SCRIPT_DIR/src/main.c"

echo "=== 3. Compiling C99 to WebAssembly + WebGPU ==="
source "$EMSDK_DIR/emsdk_env.sh"

emcc -O3 -c src/main.c \
  -I"$SCRIPT_DIR/src" \
  -I"$CARP_FORK_DIR/core/" \
  --use-port=emdawnwebgpu \
  -sUSE_GLFW=3 \
  -sASYNCIFY=1 \
  -sALLOW_MEMORY_GROWTH=1 \
  -o src/main.o

em++ -O3 src/main.o \
  --use-port=emdawnwebgpu \
  -sUSE_GLFW=3 \
  -sASYNCIFY=1 \
  -sALLOW_MEMORY_GROWTH=1 \
  -sEXPORTED_FUNCTIONS=_main,_ca_set_param,_ca_trigger_cmd,_ca_resize_canvas,_ca_get_step_prefix,_ca_get_step_suffix,_ca_set_custom_wgsl,_malloc,_free \
  -sEXPORTED_RUNTIME_METHODS=UTF8ToString,stringToUTF8,lengthBytesUTF8 \
  -o index.js

echo "=== ca_workshop Build Succeeded! ==="
echo "Serve locally: cd $SCRIPT_DIR && python3 -m http.server 8009"
echo "Open in browser: http://localhost:8009"
