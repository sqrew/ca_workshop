#include <assert.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>
#include <float.h>
#include <limits.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <stdarg.h>
#include <stdio.h>
#include <time.h>
#include <carp_stdbool.h>
#include <core.h>
#include <carp_memory.h>
#include <carp_bool.h>
#include <carp_byte.h>
#include <carp_int.h>
#include <carp_long.h>
#include <carp_double.h>
#include <carp_float.h>
#include <carp_stdint.h>
#include <carp_char.h>
#include <carp_string.h>
#include <carp_system.h>
#include <errno.h>
#include <carp_io.h>
#include <carp_pattern.h>
#include <carp_debug.h>
#include <carp_binary.h>
#include <sys/wait.h>
#include <unistd.h>
#include <signal.h>
#include <GLFW/glfw3.h>
#include "/home/sqrew/Desktop/Carp-fork/core/wgpu_helpers.h"
#include "/home/sqrew/Desktop/Carp-fork/core/wgpu_render_helpers.h"
#include "/home/sqrew/Desktop/ca_workshop/src/ca_wgpu.h"



//Types:
typedef struct AppState AppState;
typedef struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty;
typedef struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty;
typedef struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty;
typedef struct Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty;
typedef struct Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty;
typedef struct Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty;
typedef struct Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty;
typedef struct Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty;
typedef struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty;
typedef struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty;
typedef struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty;
typedef struct ByteOrder ByteOrder;
typedef struct Maybe__Long Maybe__Long;
typedef struct Maybe__String Maybe__String;
typedef struct Maybe__Uint16 Maybe__Uint16;
typedef struct Maybe__Uint32 Maybe__Uint32;
typedef struct Maybe__Uint64 Maybe__Uint64;
typedef struct Maybe__WGPURenderTexture_MUL_ Maybe__WGPURenderTexture_MUL_;
typedef struct Maybe__double Maybe__double;
typedef struct Maybe__float Maybe__float;
typedef struct Maybe__int Maybe__int;
typedef struct Maybe__uint8_t Maybe__uint8_t;
typedef struct Opaque Opaque;
typedef struct OrbitCam OrbitCam;
typedef struct Pair__Array__Uint16_int Pair__Array__Uint16_int;
typedef struct Pair__Array__Uint32_int Pair__Array__Uint32_int;
typedef struct Pair__Array__Uint64_int Pair__Array__Uint64_int;
typedef struct Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty;
typedef struct Result__Array__Uint16_int Result__Array__Uint16_int;
typedef struct Result__Array__Uint32_int Result__Array__Uint32_int;
typedef struct Result__Array__Uint64_int Result__Array__Uint64_int;
typedef struct Result__Char_String Result__Char_String;
typedef struct Result__FILE_MUL__String Result__FILE_MUL__String;
typedef struct Result__String_String Result__String_String;
typedef struct Result__Uint16_Array__uint8_t Result__Uint16_Array__uint8_t;
typedef struct Result__Uint32_Array__uint8_t Result__Uint32_Array__uint8_t;
typedef struct Result__Uint64_Array__uint8_t Result__Uint64_Array__uint8_t;
typedef struct Result__WGPUBindGroup_String Result__WGPUBindGroup_String;
typedef struct Result__WGPUBuffer_String Result__WGPUBuffer_String;
typedef struct Result__WGPUComputePipeline_String Result__WGPUComputePipeline_String;
typedef struct Result__WGPUContext_MUL__String Result__WGPUContext_MUL__String;
typedef struct Result__WGPUDepthTexture_MUL__String Result__WGPUDepthTexture_MUL__String;
typedef struct Result__WGPUFrameState_MUL__String Result__WGPUFrameState_MUL__String;
typedef struct Result__WGPUGeomPipelineWrapper_MUL__String Result__WGPUGeomPipelineWrapper_MUL__String;
typedef struct Result__WGPUIndexBufferWrapper_MUL__String Result__WGPUIndexBufferWrapper_MUL__String;
typedef struct Result__WGPURenderPipelineWrapper_MUL__String Result__WGPURenderPipelineWrapper_MUL__String;
typedef struct Result__WGPURenderSurface_MUL__String Result__WGPURenderSurface_MUL__String;
typedef struct Result__WGPURenderTexture_MUL__String Result__WGPURenderTexture_MUL__String;
typedef struct Result__WGPUSampler_String Result__WGPUSampler_String;
typedef struct Result__WGPUUniformBufferWrapper_MUL__String Result__WGPUUniformBufferWrapper_MUL__String;
typedef struct Result__WGPUVertexBufferWrapper_MUL__String Result__WGPUVertexBufferWrapper_MUL__String;
typedef struct Result__bool_String Result__bool_String;


// Depth 3
struct Maybe__Long {
    union {
    struct {
        Long member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__Long_Just_tag 0
#define Maybe__Long_Nothing_tag 1

// Depth 3
struct Maybe__String {
    union {
    struct {
        String member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__String_Just_tag 0
#define Maybe__String_Nothing_tag 1

// Depth 3
struct Maybe__double {
    union {
    struct {
        double member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__double_Just_tag 0
#define Maybe__double_Nothing_tag 1

// Depth 3
struct Maybe__float {
    union {
    struct {
        float member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__float_Just_tag 0
#define Maybe__float_Nothing_tag 1

// Depth 3
struct Maybe__int {
    union {
    struct {
        int member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__int_Just_tag 0
#define Maybe__int_Nothing_tag 1

// Depth 3
struct Maybe__uint8_t {
    union {
    struct {
        uint8_t member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__uint8_t_Just_tag 0
#define Maybe__uint8_t_Nothing_tag 1

// Depth 3
struct Result__Char_String {
    union {
    struct {
        Char member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Char_String_Success_tag 0
#define Result__Char_String_Error_tag 1

// Depth 3
struct Result__String_String {
    union {
    struct {
        String member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__String_String_Success_tag 0
#define Result__String_String_Error_tag 1

// Depth 3
struct Result__bool_String {
    union {
    struct {
        bool member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__bool_String_Success_tag 0
#define Result__bool_String_Error_tag 1

// Depth 3
struct OrbitCam {
    float yaw;
    float pitch;
    float dist;
    float tx;
    float ty;
    float tz;
    bool dragging;
    bool panning;
    double prev_MINUS_mx;
    double prev_MINUS_my;
    bool prev_MINUS_lmb;
    bool prev_MINUS_rmb;
    float px;
    float py;
    float pz;
    float fx;
    float fy;
    float fz;
    float rx;
    float ry;
    float rz;
    float poke_MINUS_x;
    float poke_MINUS_y;
    float poke_MINUS_z;
    float poke_MINUS_act;
    float grid_MINUS_n;
};

// Depth 4
typedef Array Array__Array__uint8_t;

// Depth 4
typedef Array Array__Char;

// Depth 4
typedef Array Array__PatternMatchResult;

// Depth 4
typedef Array Array__Result__Uint16_Array__uint8_t;

// Depth 4
typedef Array Array__Result__Uint32_Array__uint8_t;

// Depth 4
typedef Array Array__Result__Uint64_Array__uint8_t;

// Depth 4
typedef Array Array__String;

// Depth 4
typedef Array Array__Uint16;

// Depth 4
typedef Array Array__Uint32;

// Depth 4
typedef Array Array__Uint64;

// Depth 4
typedef Array Array__WGPUBuffer;

// Depth 4
typedef Array Array__float;

// Depth 4
typedef Array Array__int;

// Depth 4
typedef Array Array__uint8_t;

// Depth 4
typedef bool(*Fn__Char_Char_bool)(Char, Char);

// Depth 4
typedef Char(*Fn__Char_MUL__Char)(Char*);

// Depth 4
typedef bool(*Fn__Char_bool)(Char);

// Depth 4
typedef int(*Fn__Char_int)(Char);

// Depth 4
typedef Long(*Fn__Long_Long_Long)(Long, Long);

// Depth 4
typedef bool(*Fn__Long_Long_bool)(Long, Long);

// Depth 4
typedef Long(*Fn__Long_MUL__Long)(Long*);

// Depth 4
typedef String(*Fn__Long_String)(Long);

// Depth 4
typedef bool(*Fn__Long_bool)(Long);

// Depth 4
typedef double(*Fn__Long_double)(Long);

// Depth 4
typedef int(*Fn__Long_int)(Long);

// Depth 4
typedef String(*Fn__Pattern_MUL__String_MUL__String_MUL__int_String)(Pattern*, String*, String*, int);

// Depth 4
typedef bool(*Fn__Pattern_MUL__String_MUL__bool)(Pattern*, String*);

// Depth 4
typedef int(*Fn__Pattern_MUL__String_MUL__int)(Pattern*, String*);

// Depth 4
typedef int(*Fn__String_MUL__Char_int)(String*, Char);

// Depth 4
typedef bool(*Fn__String_MUL__Long_MUL__bool)(String*, Long*);

// Depth 4
typedef String(*Fn__String_MUL__Long_String)(String*, Long);

// Depth 4
typedef Pattern(*Fn__String_MUL__Pattern)(String*);

// Depth 4
typedef String(*Fn__String_MUL__String)(String*);

// Depth 4
typedef String(*Fn__String_MUL__String_MUL__String)(String*, String*);

// Depth 4
typedef bool(*Fn__String_MUL__String_MUL__bool)(String*, String*);

// Depth 4
typedef int(*Fn__String_MUL__String_MUL__int)(String*, String*);

// Depth 4
typedef bool(*Fn__String_MUL__bool)(String*);

// Depth 4
typedef String(*Fn__String_MUL__bool_String)(String*, bool);

// Depth 4
typedef bool(*Fn__String_MUL__double_MUL__bool)(String*, double*);

// Depth 4
typedef String(*Fn__String_MUL__double_String)(String*, double);

// Depth 4
typedef bool(*Fn__String_MUL__float_MUL__bool)(String*, float*);

// Depth 4
typedef String(*Fn__String_MUL__float_String)(String*, float);

// Depth 4
typedef int(*Fn__String_MUL__int)(String*);

// Depth 4
typedef Char(*Fn__String_MUL__int_Char)(String*, int);

// Depth 4
typedef void(*Fn__String_MUL__int_Char_void)(String*, int, Char);

// Depth 4
typedef String(*Fn__String_MUL__int_MUL__String)(String*, int*);

// Depth 4
typedef bool(*Fn__String_MUL__int_MUL__bool)(String*, int*);

// Depth 4
typedef String(*Fn__String_MUL__int_String)(String*, int);

// Depth 4
typedef void(*Fn__String_MUL__int_String_MUL__void)(String*, int, String*);

// Depth 4
typedef String(*Fn__String_MUL__int_int_String)(String*, int, int);

// Depth 4
typedef bool(*Fn__String_MUL__uint8_t_MUL__bool)(String*, uint8_t*);

// Depth 4
typedef String(*Fn__String_MUL__uint8_t_String)(String*, uint8_t);

// Depth 4
typedef void(*Fn__String_MUL__void)(String*);

// Depth 4
typedef String(*Fn__String_String)(String);

// Depth 4
typedef Char(*Fn___Char)();

// Depth 4
typedef String(*Fn___String)();

// Depth 4
typedef double(*Fn___double)();

// Depth 4
typedef float(*Fn___float)();

// Depth 4
typedef int(*Fn___int)();

// Depth 4
typedef void(*Fn___void)();

// Depth 4
typedef bool(*Fn__bool_MUL__bool)(bool*);

// Depth 4
typedef String(*Fn__bool_String)(bool);

// Depth 4
typedef bool(*Fn__bool_bool)(bool);

// Depth 4
typedef bool(*Fn__bool_bool_bool)(bool, bool);

// Depth 4
typedef Long(*Fn__double_Long)(double);

// Depth 4
typedef double(*Fn__double_MUL__double)(double*);

// Depth 4
typedef double*(*Fn__double_MUL__double_MUL_)(double*);

// Depth 4
typedef String(*Fn__double_String)(double);

// Depth 4
typedef double(*Fn__double_double)(double);

// Depth 4
typedef bool(*Fn__double_double_bool)(double, double);

// Depth 4
typedef double(*Fn__double_double_double)(double, double);

// Depth 4
typedef double(*Fn__double_double_double_double)(double, double, double);

// Depth 4
typedef float(*Fn__double_float)(double);

// Depth 4
typedef int(*Fn__double_int)(double);

// Depth 4
typedef float(*Fn__float_MUL__float)(float*);

// Depth 4
typedef String(*Fn__float_String)(float);

// Depth 4
typedef double(*Fn__float_double)(float);

// Depth 4
typedef float(*Fn__float_float)(float);

// Depth 4
typedef bool(*Fn__float_float_bool)(float, float);

// Depth 4
typedef float(*Fn__float_float_float)(float, float);

// Depth 4
typedef float(*Fn__float_float_float_float)(float, float, float);

// Depth 4
typedef int(*Fn__float_int)(float);

// Depth 4
typedef Char(*Fn__int_Char)(int);

// Depth 4
typedef String(*Fn__int_Char_String)(int, Char);

// Depth 4
typedef Long(*Fn__int_Long)(int);

// Depth 4
typedef int(*Fn__int_MUL__int)(int*);

// Depth 4
typedef int*(*Fn__int_MUL__int_MUL_)(int*);

// Depth 4
typedef String(*Fn__int_String)(int);

// Depth 4
typedef bool(*Fn__int_bool)(int);

// Depth 4
typedef double(*Fn__int_double)(int);

// Depth 4
typedef float(*Fn__int_float)(int);

// Depth 4
typedef int(*Fn__int_int)(int);

// Depth 4
typedef int(*Fn__int_int_MUL__int)(int, int*);

// Depth 4
typedef bool(*Fn__int_int_bool)(int, int);

// Depth 4
typedef int(*Fn__int_int_int)(int, int);

// Depth 4
typedef void(*Fn__int_int_void)(int, int);

// Depth 4
typedef uint8_t(*Fn__int_uint8_t)(int);

// Depth 4
typedef String(*Fn__uint8_t_MUL__String)(uint8_t*);

// Depth 4
typedef uint8_t(*Fn__uint8_t_MUL__uint8_t)(uint8_t*);

// Depth 4
typedef String(*Fn__uint8_t_String)(uint8_t);

// Depth 4
typedef bool(*Fn__uint8_t_bool)(uint8_t);

// Depth 4
typedef int(*Fn__uint8_t_int)(uint8_t);

// Depth 4
typedef uint8_t(*Fn__uint8_t_uint8_t)(uint8_t);

// Depth 4
typedef bool(*Fn__uint8_t_uint8_t_bool)(uint8_t, uint8_t);

// Depth 4
typedef uint8_t(*Fn__uint8_t_uint8_t_uint8_t)(uint8_t, uint8_t);

// Depth 6
typedef Result__Char_String(*Fn__Char_Result__Char_String)(Char);

// Depth 6
typedef Maybe__Long(*Fn__Long_Maybe__Long)(Long);

// Depth 6
typedef String(*Fn__Maybe__String_String)(Maybe__String);

// Depth 6
typedef String(*Fn__Maybe__String_String_String)(Maybe__String, String);

// Depth 6
typedef String(*Fn__OrbitCam_MUL__String)(OrbitCam*);

// Depth 6
typedef bool*(*Fn__OrbitCam_MUL__bool_MUL_)(OrbitCam*);

// Depth 6
typedef void(*Fn__OrbitCam_MUL__bool_void)(OrbitCam*, bool);

// Depth 6
typedef double*(*Fn__OrbitCam_MUL__double_MUL_)(OrbitCam*);

// Depth 6
typedef void(*Fn__OrbitCam_MUL__double_void)(OrbitCam*, double);

// Depth 6
typedef float*(*Fn__OrbitCam_MUL__float_MUL_)(OrbitCam*);

// Depth 6
typedef void(*Fn__OrbitCam_MUL__float_double_double_bool_bool_bool_bool_bool_int_int_float_float_int_int_void)(OrbitCam*, float, double, double, bool, bool, bool, bool, bool, int, int, float, float, int, int);

// Depth 6
typedef void(*Fn__OrbitCam_MUL__float_void)(OrbitCam*, float);

// Depth 6
typedef OrbitCam(*Fn__OrbitCam_OrbitCam)(OrbitCam);

// Depth 6
typedef Maybe__String(*Fn__String_Maybe__String)(String);

// Depth 6
typedef Result__Char_String(*Fn__String_Result__Char_String)(String);

// Depth 6
typedef Result__String_String(*Fn__String_Result__String_String)(String);

// Depth 6
typedef Result__bool_String(*Fn__String_Result__bool_String)(String);

// Depth 6
typedef Maybe__Long(*Fn___Maybe__Long)();

// Depth 6
typedef Maybe__String(*Fn___Maybe__String)();

// Depth 6
typedef Maybe__double(*Fn___Maybe__double)();

// Depth 6
typedef Maybe__float(*Fn___Maybe__float)();

// Depth 6
typedef Maybe__int(*Fn___Maybe__int)();

// Depth 6
typedef Maybe__uint8_t(*Fn___Maybe__uint8_t)();

// Depth 6
typedef OrbitCam(*Fn___OrbitCam)();

// Depth 6
typedef Result__bool_String(*Fn__bool_Result__bool_String)(bool);

// Depth 6
typedef Maybe__double(*Fn__double_Maybe__double)(double);

// Depth 6
typedef Maybe__float(*Fn__float_Maybe__float)(float);

// Depth 6
typedef OrbitCam(*Fn__float_float_float_float_float_float_bool_bool_double_double_bool_bool_float_float_float_float_float_float_float_float_float_float_float_float_float_float_OrbitCam)(float, float, float, float, float, float, bool, bool, double, double, bool, bool, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// Depth 6
typedef Maybe__int(*Fn__int_Maybe__int)(int);

// Depth 6
typedef Maybe__uint8_t(*Fn__uint8_t_Maybe__uint8_t)(uint8_t);

// Depth 7
typedef Array__Char(*Fn__Array__Char_Array__Char)(Array__Char);

// Depth 7
typedef Array__Char(*Fn__Array__Char_Char_Array__Char)(Array__Char, Char);

// Depth 7
typedef String(*Fn__Array__Char_MUL__String)(Array__Char*);

// Depth 7
typedef int(*Fn__Array__Char_MUL__int)(Array__Char*);

// Depth 7
typedef Array__Char(*Fn__Array__Char_MUL__int_Array__Char)(Array__Char*, int);

// Depth 7
typedef Char*(*Fn__Array__Char_MUL__int_Char_MUL_)(Array__Char*, int);

// Depth 7
typedef void(*Fn__Array__Char_MUL__int_Char_void)(Array__Char*, int, Char);

// Depth 7
typedef Array__Char(*Fn__Array__Char_MUL__int_int_Array__Char)(Array__Char*, int, int);

// Depth 7
typedef String(*Fn__Array__String_MUL__String)(Array__String*);

// Depth 7
typedef int(*Fn__Array__String_MUL__int)(Array__String*);

// Depth 7
typedef String*(*Fn__Array__String_MUL__int_String_MUL_)(Array__String*, int);

// Depth 7
typedef void(*Fn__Array__String_MUL__int_String_void)(Array__String*, int, String);

// Depth 7
typedef Array__String(*Fn__Array__String_String_Array__String)(Array__String, String);

// Depth 7
typedef float*(*Fn__Array__float_MUL__float_MUL_)(Array__float*);

// Depth 7
typedef int(*Fn__Array__float_MUL__int)(Array__float*);

// Depth 7
typedef void(*Fn__Array__float_MUL__int_float_void)(Array__float*, int, float);

// Depth 7
typedef int(*Fn__Array__int_MUL__int)(Array__int*);

// Depth 7
typedef int*(*Fn__Array__int_MUL__int_int_MUL_)(Array__int*, int);

// Depth 7
typedef void(*Fn__Array__int_MUL__int_int_void)(Array__int*, int, int);

// Depth 7
typedef Array__uint8_t(*Fn__Array__uint8_t_MUL__Array__uint8_t)(Array__uint8_t*);

// Depth 7
typedef String(*Fn__Array__uint8_t_MUL__String)(Array__uint8_t*);

// Depth 7
typedef int(*Fn__Array__uint8_t_MUL__int)(Array__uint8_t*);

// Depth 7
typedef Maybe__uint8_t(*Fn__Array__uint8_t_MUL__int_Maybe__uint8_t)(Array__uint8_t*, int);

// Depth 7
typedef Array__uint8_t(*Fn__Array__uint8_t_MUL__int_int_Array__uint8_t)(Array__uint8_t*, int, int);

// Depth 7
typedef uint8_t*(*Fn__Array__uint8_t_MUL__int_uint8_t_MUL_)(Array__uint8_t*, int);

// Depth 7
typedef void(*Fn__Array__uint8_t_MUL__int_uint8_t_void)(Array__uint8_t*, int, uint8_t);

// Depth 7
typedef Array__uint8_t(*Fn__Array__uint8_t_uint8_t_Array__uint8_t)(Array__uint8_t, uint8_t);

// Depth 7
typedef Array__String(*Fn__Fn__String_MUL__bool_MUL__Array__String_Array__String)(Lambda*, Array__String);

// Depth 7
typedef int(*Fn__Fn__int_int_MUL__int_MUL__int_Array__int_MUL__int)(Lambda*, int, Array__int*);

// Depth 7
typedef Array__String(*Fn__Fn__uint8_t_MUL__String_MUL__Array__uint8_t_MUL__Array__String)(Lambda*, Array__uint8_t*);

// Depth 7
typedef Array__uint8_t(*Fn__Fn__uint8_t_uint8_t_MUL__Array__uint8_t_Array__uint8_t)(Lambda*, Array__uint8_t);

// Depth 7
typedef Array__String(*Fn__Pattern_MUL__String_MUL__Array__String)(Pattern*, String*);

// Depth 7
typedef Array__int(*Fn__Pattern_MUL__String_MUL__Array__int)(Pattern*, String*);

// Depth 7
typedef Array__Char(*Fn__String_MUL__Array__Char)(String*);

// Depth 7
typedef Array__String(*Fn__String_MUL__Array__Char_MUL__Array__String)(String*, Array__Char*);

// Depth 7
typedef int(*Fn__String_MUL__Array__Char_MUL__int_int)(String*, Array__Char*, int);

// Depth 7
typedef String(*Fn__String_MUL__Array__String_MUL__String)(String*, Array__String*);

// Depth 7
typedef Array__uint8_t(*Fn__String_MUL__Array__uint8_t)(String*);

// Depth 7
typedef Array__uint8_t(*Fn___Array__uint8_t)();

// Depth 7
typedef Array__Char(*Fn__int_Array__Char)(int);

// Depth 7
typedef Array__String(*Fn__int_Array__String)(int);

// Depth 7
typedef Array__float(*Fn__int_Array__float)(int);

// Depth 7
typedef Array__int(*Fn__int_Array__int)(int);

// Depth 7
typedef Array__uint8_t(*Fn__int_Array__uint8_t)(int);

// Depth 7
typedef Array__Char(*Fn__int_Char_MUL__Array__Char)(int, Char*);

// Depth 7
typedef Array__Char(*Fn__int_Fn___Char_MUL__Array__Char)(int, Lambda*);

// Depth 7
typedef Array__float(*Fn__int_float_MUL__Array__float)(int, float*);

// Depth 10
typedef Array__Array__uint8_t(*Fn__Array__Array__uint8_t_Array__uint8_t_Array__Array__uint8_t)(Array__Array__uint8_t, Array__uint8_t);

// Depth 10
typedef int(*Fn__Array__Array__uint8_t_MUL__int)(Array__Array__uint8_t*);

// Depth 10
typedef Array__uint8_t*(*Fn__Array__Array__uint8_t_MUL__int_Array__uint8_t_MUL_)(Array__Array__uint8_t*, int);

// Depth 10
typedef void(*Fn__Array__Array__uint8_t_MUL__int_Array__uint8_t_void)(Array__Array__uint8_t*, int, Array__uint8_t);

// Depth 10
typedef Array__Array__uint8_t(*Fn__Array__uint8_t_MUL__int_Array__Array__uint8_t)(Array__uint8_t*, int);

// Depth 10
typedef Array__int(*Fn__Fn__Array__uint8_t_MUL__int_MUL__Array__Array__uint8_t_MUL__Array__int)(Lambda*, Array__Array__uint8_t*);

// Depth 10
typedef Array__Array__uint8_t(*Fn__int_Array__Array__uint8_t)(int);

// Depth 101
struct ByteOrder {
    union {
    // LittleEndian
    // BigEndian
    char __dummy;
    } u;
    char _tag;
};
#define ByteOrder_LittleEndian_tag 0
#define ByteOrder_BigEndian_tag 1

// Depth 101
struct Opaque {
    union {
    char __dummy;
    } u;
    char _tag;
};

// Depth 103
struct Maybe__Uint16 {
    union {
    struct {
        Uint16 member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__Uint16_Just_tag 0
#define Maybe__Uint16_Nothing_tag 1

// Depth 103
struct Maybe__Uint32 {
    union {
    struct {
        Uint32 member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__Uint32_Just_tag 0
#define Maybe__Uint32_Nothing_tag 1

// Depth 103
struct Maybe__Uint64 {
    union {
    struct {
        Uint64 member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__Uint64_Just_tag 0
#define Maybe__Uint64_Nothing_tag 1

// Depth 103
struct Maybe__WGPURenderTexture_MUL_ {
    union {
    struct {
        WGPURenderTexture* member0;
    } Just;
    // Nothing
    char __dummy;
    } u;
    char _tag;
};
#define Maybe__WGPURenderTexture_MUL__Just_tag 0
#define Maybe__WGPURenderTexture_MUL__Nothing_tag 1

// Depth 103
struct Result__FILE_MUL__String {
    union {
    struct {
        FILE* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__FILE_MUL__String_Success_tag 0
#define Result__FILE_MUL__String_Error_tag 1

// Depth 103
struct Result__Uint16_Array__uint8_t {
    union {
    struct {
        Uint16 member0;
    } Success;
    struct {
        Array__uint8_t member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Uint16_Array__uint8_t_Success_tag 0
#define Result__Uint16_Array__uint8_t_Error_tag 1

// Depth 103
struct Result__Uint32_Array__uint8_t {
    union {
    struct {
        Uint32 member0;
    } Success;
    struct {
        Array__uint8_t member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Uint32_Array__uint8_t_Success_tag 0
#define Result__Uint32_Array__uint8_t_Error_tag 1

// Depth 103
struct Result__Uint64_Array__uint8_t {
    union {
    struct {
        Uint64 member0;
    } Success;
    struct {
        Array__uint8_t member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Uint64_Array__uint8_t_Success_tag 0
#define Result__Uint64_Array__uint8_t_Error_tag 1

// Depth 103
struct Result__WGPUBindGroup_String {
    union {
    struct {
        WGPUBindGroup member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUBindGroup_String_Success_tag 0
#define Result__WGPUBindGroup_String_Error_tag 1

// Depth 103
struct Result__WGPUBuffer_String {
    union {
    struct {
        WGPUBuffer member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUBuffer_String_Success_tag 0
#define Result__WGPUBuffer_String_Error_tag 1

// Depth 103
struct Result__WGPUComputePipeline_String {
    union {
    struct {
        WGPUComputePipeline member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUComputePipeline_String_Success_tag 0
#define Result__WGPUComputePipeline_String_Error_tag 1

// Depth 103
struct Result__WGPUContext_MUL__String {
    union {
    struct {
        WGPUContext* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUContext_MUL__String_Success_tag 0
#define Result__WGPUContext_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUDepthTexture_MUL__String {
    union {
    struct {
        WGPUDepthTexture* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUDepthTexture_MUL__String_Success_tag 0
#define Result__WGPUDepthTexture_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUFrameState_MUL__String {
    union {
    struct {
        WGPUFrameState* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUFrameState_MUL__String_Success_tag 0
#define Result__WGPUFrameState_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUGeomPipelineWrapper_MUL__String {
    union {
    struct {
        WGPUGeomPipelineWrapper* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUGeomPipelineWrapper_MUL__String_Success_tag 0
#define Result__WGPUGeomPipelineWrapper_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUIndexBufferWrapper_MUL__String {
    union {
    struct {
        WGPUIndexBufferWrapper* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUIndexBufferWrapper_MUL__String_Success_tag 0
#define Result__WGPUIndexBufferWrapper_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPURenderPipelineWrapper_MUL__String {
    union {
    struct {
        WGPURenderPipelineWrapper* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPURenderPipelineWrapper_MUL__String_Success_tag 0
#define Result__WGPURenderPipelineWrapper_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPURenderSurface_MUL__String {
    union {
    struct {
        WGPURenderSurface* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPURenderSurface_MUL__String_Success_tag 0
#define Result__WGPURenderSurface_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPURenderTexture_MUL__String {
    union {
    struct {
        WGPURenderTexture* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPURenderTexture_MUL__String_Success_tag 0
#define Result__WGPURenderTexture_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUSampler_String {
    union {
    struct {
        WGPUSampler member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUSampler_String_Success_tag 0
#define Result__WGPUSampler_String_Error_tag 1

// Depth 103
struct Result__WGPUUniformBufferWrapper_MUL__String {
    union {
    struct {
        WGPUUniformBufferWrapper* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUUniformBufferWrapper_MUL__String_Success_tag 0
#define Result__WGPUUniformBufferWrapper_MUL__String_Error_tag 1

// Depth 103
struct Result__WGPUVertexBufferWrapper_MUL__String {
    union {
    struct {
        WGPUVertexBufferWrapper* member0;
    } Success;
    struct {
        String member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__WGPUVertexBufferWrapper_MUL__String_Success_tag 0
#define Result__WGPUVertexBufferWrapper_MUL__String_Error_tag 1

// Depth 103
struct AppState {
    WGPUContext* ctx;
    GLFWwindow* win;
    WGPURenderSurface* surf;
    CAGPU* gpu;
    OrbitCam cam;
    int width;
    int height;
    double start_MINUS_time;
    double prev_MINUS_time;
    float fps_MINUS_ema;
};

// Depth 103
struct Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty {
    ByteOrder order;
};

// Depth 103
struct Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty {
    Uint32 i;
};

// Depth 103
struct Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty {
    ByteOrder order;
};

// Depth 103
struct Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty {
    Uint64 i;
};

// Depth 103
struct Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty {
    ByteOrder order;
};

// Depth 103
struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty {
    ByteOrder order;
};

// Depth 103
struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty {
    ByteOrder order;
};

// Depth 103
struct Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty {
    ByteOrder order;
};

// Depth 104
typedef Uint32*(*Fn__Array__int_MUL__Uint32_MUL_)(Array__int*);

// Depth 104
typedef Uint16(*Fn__Array__uint8_t_MUL__Uint16)(Array__uint8_t*);

// Depth 104
typedef Uint32(*Fn__Array__uint8_t_MUL__Uint32)(Array__uint8_t*);

// Depth 104
typedef Uint64(*Fn__Array__uint8_t_MUL__Uint64)(Array__uint8_t*);

// Depth 104
typedef Uint16(*Fn__ByteOrder_Array__uint8_t_MUL__Uint16)(ByteOrder, Array__uint8_t*);

// Depth 104
typedef Uint32(*Fn__ByteOrder_Array__uint8_t_MUL__Uint32)(ByteOrder, Array__uint8_t*);

// Depth 104
typedef Uint64(*Fn__ByteOrder_Array__uint8_t_MUL__Uint64)(ByteOrder, Array__uint8_t*);

// Depth 104
typedef String(*Fn__ByteOrder_MUL__String)(ByteOrder*);

// Depth 104
typedef Array__uint8_t(*Fn__ByteOrder_Uint16_Array__uint8_t)(ByteOrder, Uint16);

// Depth 104
typedef Array__uint8_t(*Fn__ByteOrder_Uint32_Array__uint8_t)(ByteOrder, Uint32);

// Depth 104
typedef Array__uint8_t(*Fn__ByteOrder_Uint64_Array__uint8_t)(ByteOrder, Uint64);

// Depth 104
typedef CAGPU*(*Fn__CAGPU_MUL__CAGPU_MUL_)(CAGPU*);

// Depth 104
typedef bool(*Fn__CAGPU_MUL__CAGPU_MUL__bool)(CAGPU*, CAGPU*);

// Depth 104
typedef CAGPU*(*Fn__CAGPU_MUL__MUL__CAGPU_MUL_)(CAGPU**);

// Depth 104
typedef String(*Fn__CAGPU_MUL__String)(CAGPU*);

// Depth 104
typedef void(*Fn__CAGPU_MUL__WGPURenderSurface_MUL__float_float_float_float_float_float_float_float_float_float_float_float_float_float_float_float_float_void)(CAGPU*, WGPURenderSurface*, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// Depth 104
typedef bool(*Fn__CAGPU_MUL__bool)(CAGPU*);

// Depth 104
typedef float(*Fn__CAGPU_MUL__float)(CAGPU*);

// Depth 104
typedef bool(*Fn__FILE_MUL__FILE_MUL__bool)(FILE*, FILE*);

// Depth 104
typedef bool(*Fn__FILE_MUL__bool)(FILE*);

// Depth 104
typedef int(*Fn__FILE_MUL__int)(FILE*);

// Depth 104
typedef void(*Fn__FILE_MUL__int_int_void)(FILE*, int, int);

// Depth 104
typedef void(*Fn__FILE_MUL__void)(FILE*);

// Depth 104
typedef GLFWwindow*(*Fn__GLFWwindow_MUL__GLFWwindow_MUL_)(GLFWwindow*);

// Depth 104
typedef bool(*Fn__GLFWwindow_MUL__GLFWwindow_MUL__bool)(GLFWwindow*, GLFWwindow*);

// Depth 104
typedef GLFWwindow*(*Fn__GLFWwindow_MUL__MUL__GLFWwindow_MUL_)(GLFWwindow**);

// Depth 104
typedef String(*Fn__GLFWwindow_MUL__String)(GLFWwindow*);

// Depth 104
typedef bool(*Fn__GLFWwindow_MUL__bool)(GLFWwindow*);

// Depth 104
typedef void(*Fn__GLFWwindow_MUL__double_MUL__double_MUL__void)(GLFWwindow*, double*, double*);

// Depth 104
typedef int(*Fn__GLFWwindow_MUL__int)(GLFWwindow*);

// Depth 104
typedef void(*Fn__GLFWwindow_MUL__int_MUL__int_MUL__void)(GLFWwindow*, int*, int*);

// Depth 104
typedef int(*Fn__GLFWwindow_MUL__int_int)(GLFWwindow*, int);

// Depth 104
typedef void(*Fn__GLFWwindow_MUL__void)(GLFWwindow*);

// Depth 104
typedef void*(*Fn__GLFWwindow_MUL__void_MUL_)(GLFWwindow*);

// Depth 104
typedef bool(*Fn__Int16_Int16_bool)(Int16, Int16);

// Depth 104
typedef Long(*Fn__Int16_Long)(Int16);

// Depth 104
typedef Int16(*Fn__Int16_MUL__Int16)(Int16*);

// Depth 104
typedef String(*Fn__Int16_String)(Int16);

// Depth 104
typedef bool(*Fn__Int32_Int32_bool)(Int32, Int32);

// Depth 104
typedef Long(*Fn__Int32_Long)(Int32);

// Depth 104
typedef Int32(*Fn__Int32_MUL__Int32)(Int32*);

// Depth 104
typedef String(*Fn__Int32_String)(Int32);

// Depth 104
typedef bool(*Fn__Int64_Int64_bool)(Int64, Int64);

// Depth 104
typedef Long(*Fn__Int64_Long)(Int64);

// Depth 104
typedef Int64(*Fn__Int64_MUL__Int64)(Int64*);

// Depth 104
typedef String(*Fn__Int64_String)(Int64);

// Depth 104
typedef bool(*Fn__Int8_Int8_bool)(Int8, Int8);

// Depth 104
typedef Long(*Fn__Int8_Long)(Int8);

// Depth 104
typedef Int8(*Fn__Int8_MUL__Int8)(Int8*);

// Depth 104
typedef String(*Fn__Int8_String)(Int8);

// Depth 104
typedef Int16(*Fn__Long_Int16)(Long);

// Depth 104
typedef Int32(*Fn__Long_Int32)(Long);

// Depth 104
typedef Int64(*Fn__Long_Int64)(Long);

// Depth 104
typedef Int8(*Fn__Long_Int8)(Long);

// Depth 104
typedef Uint16(*Fn__Long_Uint16)(Long);

// Depth 104
typedef Uint32(*Fn__Long_Uint32)(Long);

// Depth 104
typedef Uint64(*Fn__Long_Uint64)(Long);

// Depth 104
typedef Uint8(*Fn__Long_Uint8)(Long);

// Depth 104
typedef String(*Fn__Opaque_MUL__String)(Opaque*);

// Depth 104
typedef String(*Fn__PatternMatchResult_MUL__String)(PatternMatchResult*);

// Depth 104
typedef Maybe__String(*Fn__PatternMatchResult_MUL__String_MUL__Maybe__String)(PatternMatchResult*, String*);

// Depth 104
typedef bool(*Fn__PatternMatchResult_MUL__bool)(PatternMatchResult*);

// Depth 104
typedef int(*Fn__PatternMatchResult_MUL__int)(PatternMatchResult*);

// Depth 104
typedef int*(*Fn__PatternMatchResult_MUL__int_MUL_)(PatternMatchResult*);

// Depth 104
typedef PatternMatchResult(*Fn__Pattern_MUL__String_MUL__PatternMatchResult)(Pattern*, String*);

// Depth 104
typedef PatternMatchResult(*Fn__Pattern_MUL__String_MUL__int_PatternMatchResult)(Pattern*, String*, int);

// Depth 104
typedef FILE*(*Fn__String_MUL__String_MUL__FILE_MUL_)(String*, String*);

// Depth 104
typedef int(*Fn__String_MUL__int_int_FILE_MUL__int)(String*, int, int, FILE*);

// Depth 104
typedef Long(*Fn__Uint16_Long)(Uint16);

// Depth 104
typedef Array__uint8_t(*Fn__Uint16_MUL__Array__uint8_t)(Uint16*);

// Depth 104
typedef Uint16(*Fn__Uint16_MUL__Uint16)(Uint16*);

// Depth 104
typedef uint8_t(*Fn__Uint16_MUL__uint8_t)(Uint16*);

// Depth 104
typedef String(*Fn__Uint16_String)(Uint16);

// Depth 104
typedef Uint16(*Fn__Uint16_Uint16_Uint16)(Uint16, Uint16);

// Depth 104
typedef bool(*Fn__Uint16_Uint16_bool)(Uint16, Uint16);

// Depth 104
typedef Long(*Fn__Uint32_Long)(Uint32);

// Depth 104
typedef Array__uint8_t(*Fn__Uint32_MUL__Array__uint8_t)(Uint32*);

// Depth 104
typedef Uint32(*Fn__Uint32_MUL__Uint32)(Uint32*);

// Depth 104
typedef uint8_t(*Fn__Uint32_MUL__uint8_t)(Uint32*);

// Depth 104
typedef String(*Fn__Uint32_String)(Uint32);

// Depth 104
typedef Uint32(*Fn__Uint32_Uint32_Uint32)(Uint32, Uint32);

// Depth 104
typedef bool(*Fn__Uint32_Uint32_bool)(Uint32, Uint32);

// Depth 104
typedef Long(*Fn__Uint64_Long)(Uint64);

// Depth 104
typedef Array__uint8_t(*Fn__Uint64_MUL__Array__uint8_t)(Uint64*);

// Depth 104
typedef Uint64(*Fn__Uint64_MUL__Uint64)(Uint64*);

// Depth 104
typedef uint8_t(*Fn__Uint64_MUL__uint8_t)(Uint64*);

// Depth 104
typedef String(*Fn__Uint64_String)(Uint64);

// Depth 104
typedef Uint64(*Fn__Uint64_Uint64_Uint64)(Uint64, Uint64);

// Depth 104
typedef bool(*Fn__Uint64_Uint64_bool)(Uint64, Uint64);

// Depth 104
typedef double(*Fn__Uint64_double)(Uint64);

// Depth 104
typedef Long(*Fn__Uint8_Long)(Uint8);

// Depth 104
typedef Uint8(*Fn__Uint8_MUL__Uint8)(Uint8*);

// Depth 104
typedef String(*Fn__Uint8_String)(Uint8);

// Depth 104
typedef bool(*Fn__Uint8_Uint8_bool)(Uint8, Uint8);

// Depth 104
typedef bool(*Fn__WGPUBindGroup_bool)(WGPUBindGroup);

// Depth 104
typedef bool(*Fn__WGPUBuffer_bool)(WGPUBuffer);

// Depth 104
typedef bool(*Fn__WGPUComputePipeline_bool)(WGPUComputePipeline);

// Depth 104
typedef WGPUContext*(*Fn__WGPUContext_MUL__MUL__WGPUContext_MUL_)(WGPUContext**);

// Depth 104
typedef String(*Fn__WGPUContext_MUL__String)(WGPUContext*);

// Depth 104
typedef WGPUIndexBufferWrapper*(*Fn__WGPUContext_MUL__Uint32_MUL__int_WGPUIndexBufferWrapper_MUL_)(WGPUContext*, Uint32*, int);

// Depth 104
typedef WGPUBuffer(*Fn__WGPUContext_MUL__Uint64_WGPUBuffer)(WGPUContext*, Uint64);

// Depth 104
typedef WGPUUniformBufferWrapper*(*Fn__WGPUContext_MUL__Uint64_WGPUUniformBufferWrapper_MUL_)(WGPUContext*, Uint64);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUBuffer_Long_WGPURenderTexture_MUL__int_int_int_int_int_int_void)(WGPUContext*, WGPUBuffer, Long, WGPURenderTexture*, int, int, int, int, int, int);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUBuffer_Long_float_MUL__Uint64_void)(WGPUContext*, WGPUBuffer, Long, float*, Uint64);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUBuffer_WGPUBuffer_Uint64_void)(WGPUContext*, WGPUBuffer, WGPUBuffer, Uint64);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUBuffer_WGPURenderTexture_MUL__int_int_int_void)(WGPUContext*, WGPUBuffer, WGPURenderTexture*, int, int, int);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUBuffer_float_MUL__Uint64_void)(WGPUContext*, WGPUBuffer, float*, Uint64);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPUComputePipeline_WGPUBuffer_MUL__int_WGPUBindGroup)(WGPUContext*, WGPUComputePipeline, WGPUBuffer*, int);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPUComputePipeline_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPURenderTexture_MUL__WGPUBindGroup)(WGPUContext*, WGPUComputePipeline, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPURenderTexture*);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPUComputePipeline_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPUBuffer_WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPUBindGroup)(WGPUContext*, WGPUComputePipeline, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPUBuffer, WGPURenderTexture*, WGPURenderTexture*, WGPURenderTexture*);

// Depth 104
typedef WGPUContext*(*Fn__WGPUContext_MUL__WGPUContext_MUL_)(WGPUContext*);

// Depth 104
typedef bool(*Fn__WGPUContext_MUL__WGPUContext_MUL__bool)(WGPUContext*, WGPUContext*);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPUGeomPipelineWrapper_MUL__WGPUUniformBufferWrapper_MUL__WGPUBindGroup)(WGPUContext*, WGPUGeomPipelineWrapper*, WGPUUniformBufferWrapper*);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPUBuffer_WGPUBuffer_WGPUUniformBufferWrapper_MUL__WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPURenderTexture_MUL__WGPUSampler_WGPUBuffer_WGPURenderTexture_MUL__WGPUSampler_WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPUBuffer, WGPUBuffer, WGPUUniformBufferWrapper*, WGPURenderTexture*, WGPURenderTexture*, WGPURenderTexture*, WGPURenderTexture*, WGPURenderTexture*, WGPUSampler, WGPUBuffer, WGPURenderTexture*, WGPUSampler);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPUBuffer_WGPUBuffer_WGPUUniformBufferWrapper_MUL__WGPURenderTexture_MUL__WGPUSampler_WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPUBuffer, WGPUBuffer, WGPUUniformBufferWrapper*, WGPURenderTexture*, WGPUSampler);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPUBuffer_WGPUUniformBufferWrapper_MUL__WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPUBuffer, WGPUUniformBufferWrapper*);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPURenderTexture_MUL__WGPUDepthTexture_MUL__WGPURenderTexture_MUL__WGPUSampler_WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPURenderTexture*, WGPUDepthTexture*, WGPURenderTexture*, WGPUSampler);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPURenderTexture_MUL__WGPUSampler_WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPURenderTexture*, WGPUSampler);

// Depth 104
typedef WGPUBindGroup(*Fn__WGPUContext_MUL__WGPURenderPipelineWrapper_MUL__WGPUUniformBufferWrapper_MUL__WGPUBindGroup)(WGPUContext*, WGPURenderPipelineWrapper*, WGPUUniformBufferWrapper*);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPURenderTexture_MUL__int_int_int_int_int_int_float_MUL__int_void)(WGPUContext*, WGPURenderTexture*, int, int, int, int, int, int, float*, int);

// Depth 104
typedef WGPUSampler(*Fn__WGPUContext_MUL__WGPUSampler)(WGPUContext*);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUUniformBufferWrapper_MUL__float_MUL__Uint64_void)(WGPUContext*, WGPUUniformBufferWrapper*, float*, Uint64);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__WGPUVertexBufferWrapper_MUL__float_MUL__Uint64_void)(WGPUContext*, WGPUVertexBufferWrapper*, float*, Uint64);

// Depth 104
typedef bool(*Fn__WGPUContext_MUL__bool)(WGPUContext*);

// Depth 104
typedef WGPUVertexBufferWrapper*(*Fn__WGPUContext_MUL__float_MUL__Uint64_WGPUVertexBufferWrapper_MUL_)(WGPUContext*, float*, Uint64);

// Depth 104
typedef WGPUDepthTexture*(*Fn__WGPUContext_MUL__int_int_WGPUDepthTexture_MUL_)(WGPUContext*, int, int);

// Depth 104
typedef void(*Fn__WGPUContext_MUL__void)(WGPUContext*);

// Depth 104
typedef WGPURenderSurface*(*Fn__WGPUContext_MUL__void_MUL__int_int_WGPURenderSurface_MUL_)(WGPUContext*, void*, int, int);

// Depth 104
typedef bool(*Fn__WGPUDepthTexture_MUL__bool)(WGPUDepthTexture*);

// Depth 104
typedef void(*Fn__WGPUFrameState_MUL__WGPUGeomPipelineWrapper_MUL__WGPUBindGroup_WGPUVertexBufferWrapper_MUL__WGPUDepthTexture_MUL__Uint32_WGPURenderTexture_MUL__float_float_float_float_void)(WGPUFrameState*, WGPUGeomPipelineWrapper*, WGPUBindGroup, WGPUVertexBufferWrapper*, WGPUDepthTexture*, Uint32, WGPURenderTexture*, float, float, float, float);

// Depth 104
typedef void(*Fn__WGPUFrameState_MUL__WGPUGeomPipelineWrapper_MUL__WGPUBindGroup_WGPUVertexBufferWrapper_MUL__WGPUDepthTexture_MUL__Uint32_WGPURenderTexture_MUL__void)(WGPUFrameState*, WGPUGeomPipelineWrapper*, WGPUBindGroup, WGPUVertexBufferWrapper*, WGPUDepthTexture*, Uint32, WGPURenderTexture*);

// Depth 104
typedef void(*Fn__WGPUFrameState_MUL__WGPUGeomPipelineWrapper_MUL__WGPUBindGroup_WGPUVertexBufferWrapper_MUL__WGPUIndexBufferWrapper_MUL__WGPUDepthTexture_MUL__WGPURenderTexture_MUL__void)(WGPUFrameState*, WGPUGeomPipelineWrapper*, WGPUBindGroup, WGPUVertexBufferWrapper*, WGPUIndexBufferWrapper*, WGPUDepthTexture*, WGPURenderTexture*);

// Depth 104
typedef void(*Fn__WGPUFrameState_MUL__WGPURenderPipelineWrapper_MUL__WGPUBindGroup_WGPURenderTexture_MUL__float_float_float_float_void)(WGPUFrameState*, WGPURenderPipelineWrapper*, WGPUBindGroup, WGPURenderTexture*, float, float, float, float);

// Depth 104
typedef void(*Fn__WGPUFrameState_MUL__WGPURenderPipelineWrapper_MUL__WGPUBindGroup_WGPURenderTexture_MUL__void)(WGPUFrameState*, WGPURenderPipelineWrapper*, WGPUBindGroup, WGPURenderTexture*);

// Depth 104
typedef bool(*Fn__WGPUFrameState_MUL__bool)(WGPUFrameState*);

// Depth 104
typedef bool(*Fn__WGPUGeomPipelineWrapper_MUL__bool)(WGPUGeomPipelineWrapper*);

// Depth 104
typedef bool(*Fn__WGPUIndexBufferWrapper_MUL__bool)(WGPUIndexBufferWrapper*);

// Depth 104
typedef bool(*Fn__WGPURenderPipelineWrapper_MUL__bool)(WGPURenderPipelineWrapper*);

// Depth 104
typedef WGPURenderSurface*(*Fn__WGPURenderSurface_MUL__MUL__WGPURenderSurface_MUL_)(WGPURenderSurface**);

// Depth 104
typedef String(*Fn__WGPURenderSurface_MUL__String)(WGPURenderSurface*);

// Depth 104
typedef WGPUFrameState*(*Fn__WGPURenderSurface_MUL__WGPUContext_MUL__WGPUFrameState_MUL_)(WGPURenderSurface*, WGPUContext*);

// Depth 104
typedef void(*Fn__WGPURenderSurface_MUL__WGPUContext_MUL__int_int_void)(WGPURenderSurface*, WGPUContext*, int, int);

// Depth 104
typedef WGPURenderSurface*(*Fn__WGPURenderSurface_MUL__WGPURenderSurface_MUL_)(WGPURenderSurface*);

// Depth 104
typedef bool(*Fn__WGPURenderSurface_MUL__bool)(WGPURenderSurface*);

// Depth 104
typedef bool(*Fn__WGPURenderTexture_MUL__bool)(WGPURenderTexture*);

// Depth 104
typedef bool(*Fn__WGPUSampler_bool)(WGPUSampler);

// Depth 104
typedef bool(*Fn__WGPUUniformBufferWrapper_MUL__bool)(WGPUUniformBufferWrapper*);

// Depth 104
typedef bool(*Fn__WGPUVertexBufferWrapper_MUL__bool)(WGPUVertexBufferWrapper*);

// Depth 104
typedef ByteOrder(*Fn___ByteOrder)();

// Depth 104
typedef Uint16(*Fn___Uint16)();

// Depth 104
typedef Uint32(*Fn___Uint32)();

// Depth 104
typedef Uint64(*Fn___Uint64)();

// Depth 104
typedef WGPUContext*(*Fn___WGPUContext_MUL_)();

// Depth 104
typedef WGPURenderTexture*(*Fn___WGPURenderTexture_MUL_)();

// Depth 104
typedef Uint64(*Fn__int_Uint64)(int);

// Depth 104
typedef Uint16(*Fn__uint8_t_uint8_t_Uint16)(uint8_t, uint8_t);

// Depth 104
typedef Uint32(*Fn__uint8_t_uint8_t_uint8_t_uint8_t_Uint32)(uint8_t, uint8_t, uint8_t, uint8_t);

// Depth 104
typedef Uint64(*Fn__uint8_t_uint8_t_uint8_t_uint8_t_uint8_t_uint8_t_uint8_t_uint8_t_Uint64)(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);

// Depth 106
struct Result__Array__Uint16_int {
    union {
    struct {
        Array__Uint16 member0;
    } Success;
    struct {
        int member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Array__Uint16_int_Success_tag 0
#define Result__Array__Uint16_int_Error_tag 1

// Depth 106
struct Result__Array__Uint32_int {
    union {
    struct {
        Array__Uint32 member0;
    } Success;
    struct {
        int member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Array__Uint32_int_Success_tag 0
#define Result__Array__Uint32_int_Error_tag 1

// Depth 106
struct Result__Array__Uint64_int {
    union {
    struct {
        Array__Uint64 member0;
    } Success;
    struct {
        int member0;
    } Error;
    char __dummy;
    } u;
    char _tag;
};
#define Result__Array__Uint64_int_Success_tag 0
#define Result__Array__Uint64_int_Error_tag 1

// Depth 106
typedef AppState*(*Fn__AppState_AppState_MUL_)(AppState);

// Depth 106
typedef CAGPU**(*Fn__AppState_MUL__CAGPU_MUL__MUL_)(AppState*);

// Depth 106
typedef GLFWwindow**(*Fn__AppState_MUL__GLFWwindow_MUL__MUL_)(AppState*);

// Depth 106
typedef OrbitCam*(*Fn__AppState_MUL__OrbitCam_MUL_)(AppState*);

// Depth 106
typedef String(*Fn__AppState_MUL__String)(AppState*);

// Depth 106
typedef WGPUContext**(*Fn__AppState_MUL__WGPUContext_MUL__MUL_)(AppState*);

// Depth 106
typedef WGPURenderSurface**(*Fn__AppState_MUL__WGPURenderSurface_MUL__MUL_)(AppState*);

// Depth 106
typedef double*(*Fn__AppState_MUL__double_MUL_)(AppState*);

// Depth 106
typedef void(*Fn__AppState_MUL__double_void)(AppState*, double);

// Depth 106
typedef float*(*Fn__AppState_MUL__float_MUL_)(AppState*);

// Depth 106
typedef void(*Fn__AppState_MUL__float_void)(AppState*, float);

// Depth 106
typedef int*(*Fn__AppState_MUL__int_MUL_)(AppState*);

// Depth 106
typedef void(*Fn__AppState_MUL__int_void)(AppState*, int);

// Depth 106
typedef void(*Fn__AppState_MUL__void)(AppState*);

// Depth 106
typedef Result__Uint16_Array__uint8_t(*Fn__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t)(Array__uint8_t*);

// Depth 106
typedef Result__Uint32_Array__uint8_t(*Fn__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t)(Array__uint8_t*);

// Depth 106
typedef Result__Uint64_Array__uint8_t(*Fn__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t)(Array__uint8_t*);

// Depth 106
typedef Result__Uint16_Array__uint8_t(*Fn__Array__uint8_t_Result__Uint16_Array__uint8_t)(Array__uint8_t);

// Depth 106
typedef Result__Uint32_Array__uint8_t(*Fn__Array__uint8_t_Result__Uint32_Array__uint8_t)(Array__uint8_t);

// Depth 106
typedef Result__Uint64_Array__uint8_t(*Fn__Array__uint8_t_Result__Uint64_Array__uint8_t)(Array__uint8_t);

// Depth 106
typedef Maybe__Uint16(*Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint16)(ByteOrder, Array__uint8_t*);

// Depth 106
typedef Maybe__Uint32(*Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint32)(ByteOrder, Array__uint8_t*);

// Depth 106
typedef Maybe__Uint64(*Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint64)(ByteOrder, Array__uint8_t*);

// Depth 106
typedef Result__FILE_MUL__String(*Fn__FILE_MUL__Result__FILE_MUL__String)(FILE*);

// Depth 106
typedef FILE*(*Fn__Result__FILE_MUL__String_FILE_MUL_)(Result__FILE_MUL__String);

// Depth 106
typedef bool(*Fn__Result__FILE_MUL__String_MUL__bool)(Result__FILE_MUL__String*);

// Depth 106
typedef String(*Fn__Result__FILE_MUL__String_String)(Result__FILE_MUL__String);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint16_Array__uint8_t_Array__uint8_t_Array__uint8_t)(Result__Uint16_Array__uint8_t, Array__uint8_t);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint16_Array__uint8_t_MUL__Array__uint8_t)(Result__Uint16_Array__uint8_t*);

// Depth 106
typedef Result__Uint16_Array__uint8_t(*Fn__Result__Uint16_Array__uint8_t_MUL__Result__Uint16_Array__uint8_t)(Result__Uint16_Array__uint8_t*);

// Depth 106
typedef Uint16(*Fn__Result__Uint16_Array__uint8_t_MUL__Uint16)(Result__Uint16_Array__uint8_t*);

// Depth 106
typedef bool(*Fn__Result__Uint16_Array__uint8_t_MUL__bool)(Result__Uint16_Array__uint8_t*);

// Depth 106
typedef Uint16(*Fn__Result__Uint16_Array__uint8_t_Uint16)(Result__Uint16_Array__uint8_t);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint32_Array__uint8_t_Array__uint8_t_Array__uint8_t)(Result__Uint32_Array__uint8_t, Array__uint8_t);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint32_Array__uint8_t_MUL__Array__uint8_t)(Result__Uint32_Array__uint8_t*);

// Depth 106
typedef Result__Uint32_Array__uint8_t(*Fn__Result__Uint32_Array__uint8_t_MUL__Result__Uint32_Array__uint8_t)(Result__Uint32_Array__uint8_t*);

// Depth 106
typedef Uint32(*Fn__Result__Uint32_Array__uint8_t_MUL__Uint32)(Result__Uint32_Array__uint8_t*);

// Depth 106
typedef bool(*Fn__Result__Uint32_Array__uint8_t_MUL__bool)(Result__Uint32_Array__uint8_t*);

// Depth 106
typedef Uint32(*Fn__Result__Uint32_Array__uint8_t_Uint32)(Result__Uint32_Array__uint8_t);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint64_Array__uint8_t_Array__uint8_t_Array__uint8_t)(Result__Uint64_Array__uint8_t, Array__uint8_t);

// Depth 106
typedef Array__uint8_t(*Fn__Result__Uint64_Array__uint8_t_MUL__Array__uint8_t)(Result__Uint64_Array__uint8_t*);

// Depth 106
typedef Result__Uint64_Array__uint8_t(*Fn__Result__Uint64_Array__uint8_t_MUL__Result__Uint64_Array__uint8_t)(Result__Uint64_Array__uint8_t*);

// Depth 106
typedef Uint64(*Fn__Result__Uint64_Array__uint8_t_MUL__Uint64)(Result__Uint64_Array__uint8_t*);

// Depth 106
typedef bool(*Fn__Result__Uint64_Array__uint8_t_MUL__bool)(Result__Uint64_Array__uint8_t*);

// Depth 106
typedef Uint64(*Fn__Result__Uint64_Array__uint8_t_Uint64)(Result__Uint64_Array__uint8_t);

// Depth 106
typedef Result__FILE_MUL__String(*Fn__String_MUL__String_MUL__Result__FILE_MUL__String)(String*, String*);

// Depth 106
typedef Result__FILE_MUL__String(*Fn__String_Result__FILE_MUL__String)(String);

// Depth 106
typedef Result__WGPUBindGroup_String(*Fn__String_Result__WGPUBindGroup_String)(String);

// Depth 106
typedef Result__WGPUBuffer_String(*Fn__String_Result__WGPUBuffer_String)(String);

// Depth 106
typedef Result__WGPUComputePipeline_String(*Fn__String_Result__WGPUComputePipeline_String)(String);

// Depth 106
typedef Result__WGPUContext_MUL__String(*Fn__String_Result__WGPUContext_MUL__String)(String);

// Depth 106
typedef Result__WGPUDepthTexture_MUL__String(*Fn__String_Result__WGPUDepthTexture_MUL__String)(String);

// Depth 106
typedef Result__WGPUFrameState_MUL__String(*Fn__String_Result__WGPUFrameState_MUL__String)(String);

// Depth 106
typedef Result__WGPUGeomPipelineWrapper_MUL__String(*Fn__String_Result__WGPUGeomPipelineWrapper_MUL__String)(String);

// Depth 106
typedef Result__WGPUIndexBufferWrapper_MUL__String(*Fn__String_Result__WGPUIndexBufferWrapper_MUL__String)(String);

// Depth 106
typedef Result__WGPURenderPipelineWrapper_MUL__String(*Fn__String_Result__WGPURenderPipelineWrapper_MUL__String)(String);

// Depth 106
typedef Result__WGPURenderSurface_MUL__String(*Fn__String_Result__WGPURenderSurface_MUL__String)(String);

// Depth 106
typedef Result__WGPURenderTexture_MUL__String(*Fn__String_Result__WGPURenderTexture_MUL__String)(String);

// Depth 106
typedef Result__WGPUSampler_String(*Fn__String_Result__WGPUSampler_String)(String);

// Depth 106
typedef Result__WGPUUniformBufferWrapper_MUL__String(*Fn__String_Result__WGPUUniformBufferWrapper_MUL__String)(String);

// Depth 106
typedef Result__WGPUVertexBufferWrapper_MUL__String(*Fn__String_Result__WGPUVertexBufferWrapper_MUL__String)(String);

// Depth 106
typedef Maybe__Uint16(*Fn__Uint16_Maybe__Uint16)(Uint16);

// Depth 106
typedef Result__Uint16_Array__uint8_t(*Fn__Uint16_Result__Uint16_Array__uint8_t)(Uint16);

// Depth 106
typedef Maybe__Uint32(*Fn__Uint32_Maybe__Uint32)(Uint32);

// Depth 106
typedef Result__Uint32_Array__uint8_t(*Fn__Uint32_Result__Uint32_Array__uint8_t)(Uint32);

// Depth 106
typedef Maybe__Uint64(*Fn__Uint64_Maybe__Uint64)(Uint64);

// Depth 106
typedef Result__Uint64_Array__uint8_t(*Fn__Uint64_Result__Uint64_Array__uint8_t)(Uint64);

// Depth 106
typedef Result__WGPUBindGroup_String(*Fn__WGPUBindGroup_Result__WGPUBindGroup_String)(WGPUBindGroup);

// Depth 106
typedef Result__WGPUBuffer_String(*Fn__WGPUBuffer_Result__WGPUBuffer_String)(WGPUBuffer);

// Depth 106
typedef Result__WGPUComputePipeline_String(*Fn__WGPUComputePipeline_Result__WGPUComputePipeline_String)(WGPUComputePipeline);

// Depth 106
typedef AppState(*Fn__WGPUContext_MUL__GLFWwindow_MUL__WGPURenderSurface_MUL__CAGPU_MUL__OrbitCam_int_int_double_double_float_AppState)(WGPUContext*, GLFWwindow*, WGPURenderSurface*, CAGPU*, OrbitCam, int, int, double, double, float);

// Depth 106
typedef Result__WGPUContext_MUL__String(*Fn__WGPUContext_MUL__Result__WGPUContext_MUL__String)(WGPUContext*);

// Depth 106
typedef Result__WGPURenderSurface_MUL__String(*Fn__WGPUContext_MUL__void_MUL__int_int_Result__WGPURenderSurface_MUL__String)(WGPUContext*, void*, int, int);

// Depth 106
typedef Result__WGPUDepthTexture_MUL__String(*Fn__WGPUDepthTexture_MUL__Result__WGPUDepthTexture_MUL__String)(WGPUDepthTexture*);

// Depth 106
typedef Result__WGPUFrameState_MUL__String(*Fn__WGPUFrameState_MUL__Result__WGPUFrameState_MUL__String)(WGPUFrameState*);

// Depth 106
typedef Result__WGPUGeomPipelineWrapper_MUL__String(*Fn__WGPUGeomPipelineWrapper_MUL__Result__WGPUGeomPipelineWrapper_MUL__String)(WGPUGeomPipelineWrapper*);

// Depth 106
typedef Result__WGPUIndexBufferWrapper_MUL__String(*Fn__WGPUIndexBufferWrapper_MUL__Result__WGPUIndexBufferWrapper_MUL__String)(WGPUIndexBufferWrapper*);

// Depth 106
typedef Result__WGPURenderPipelineWrapper_MUL__String(*Fn__WGPURenderPipelineWrapper_MUL__Result__WGPURenderPipelineWrapper_MUL__String)(WGPURenderPipelineWrapper*);

// Depth 106
typedef Result__WGPURenderSurface_MUL__String(*Fn__WGPURenderSurface_MUL__Result__WGPURenderSurface_MUL__String)(WGPURenderSurface*);

// Depth 106
typedef Maybe__WGPURenderTexture_MUL_(*Fn__WGPURenderTexture_MUL__Maybe__WGPURenderTexture_MUL_)(WGPURenderTexture*);

// Depth 106
typedef Result__WGPURenderTexture_MUL__String(*Fn__WGPURenderTexture_MUL__Result__WGPURenderTexture_MUL__String)(WGPURenderTexture*);

// Depth 106
typedef Result__WGPUSampler_String(*Fn__WGPUSampler_Result__WGPUSampler_String)(WGPUSampler);

// Depth 106
typedef Result__WGPUUniformBufferWrapper_MUL__String(*Fn__WGPUUniformBufferWrapper_MUL__Result__WGPUUniformBufferWrapper_MUL__String)(WGPUUniformBufferWrapper*);

// Depth 106
typedef Result__WGPUVertexBufferWrapper_MUL__String(*Fn__WGPUVertexBufferWrapper_MUL__Result__WGPUVertexBufferWrapper_MUL__String)(WGPUVertexBufferWrapper*);

// Depth 106
typedef Maybe__Uint16(*Fn___Maybe__Uint16)();

// Depth 106
typedef Maybe__Uint32(*Fn___Maybe__Uint32)();

// Depth 106
typedef Maybe__Uint64(*Fn___Maybe__Uint64)();

// Depth 106
typedef Maybe__WGPURenderTexture_MUL_(*Fn___Maybe__WGPURenderTexture_MUL_)();

// Depth 106
struct Pair__Array__Uint16_int {
    Array__Uint16 a;
    int b;
};

// Depth 106
struct Pair__Array__Uint32_int {
    Array__Uint32 a;
    int b;
};

// Depth 106
struct Pair__Array__Uint64_int {
    Array__Uint64 a;
    int b;
};

// Depth 107
typedef int(*Fn__Array__PatternMatchResult_MUL__int)(Array__PatternMatchResult*);

// Depth 107
typedef PatternMatchResult*(*Fn__Array__PatternMatchResult_MUL__int_PatternMatchResult_MUL_)(Array__PatternMatchResult*, int);

// Depth 107
typedef Array__PatternMatchResult(*Fn__Array__PatternMatchResult_PatternMatchResult_Array__PatternMatchResult)(Array__PatternMatchResult, PatternMatchResult);

// Depth 107
typedef Array__Uint16(*Fn__Array__Uint16_MUL__Array__Uint16)(Array__Uint16*);

// Depth 107
typedef int(*Fn__Array__Uint16_MUL__int)(Array__Uint16*);

// Depth 107
typedef Uint16*(*Fn__Array__Uint16_MUL__int_Uint16_MUL_)(Array__Uint16*, int);

// Depth 107
typedef void(*Fn__Array__Uint16_MUL__int_Uint16_void)(Array__Uint16*, int, Uint16);

// Depth 107
typedef Array__Uint32(*Fn__Array__Uint32_MUL__Array__Uint32)(Array__Uint32*);

// Depth 107
typedef int(*Fn__Array__Uint32_MUL__int)(Array__Uint32*);

// Depth 107
typedef Uint32*(*Fn__Array__Uint32_MUL__int_Uint32_MUL_)(Array__Uint32*, int);

// Depth 107
typedef void(*Fn__Array__Uint32_MUL__int_Uint32_void)(Array__Uint32*, int, Uint32);

// Depth 107
typedef Array__Uint64(*Fn__Array__Uint64_MUL__Array__Uint64)(Array__Uint64*);

// Depth 107
typedef int(*Fn__Array__Uint64_MUL__int)(Array__Uint64*);

// Depth 107
typedef Uint64*(*Fn__Array__Uint64_MUL__int_Uint64_MUL_)(Array__Uint64*, int);

// Depth 107
typedef void(*Fn__Array__Uint64_MUL__int_Uint64_void)(Array__Uint64*, int, Uint64);

// Depth 107
typedef WGPUBuffer*(*Fn__Array__WGPUBuffer_MUL__WGPUBuffer_MUL_)(Array__WGPUBuffer*);

// Depth 107
typedef int(*Fn__Array__WGPUBuffer_MUL__int)(Array__WGPUBuffer*);

// Depth 107
typedef Array__Uint16(*Fn__Fn__Array__uint8_t_MUL__Uint16_MUL__Array__Array__uint8_t_MUL__Array__Uint16)(Lambda*, Array__Array__uint8_t*);

// Depth 107
typedef Array__Uint32(*Fn__Fn__Array__uint8_t_MUL__Uint32_MUL__Array__Array__uint8_t_MUL__Array__Uint32)(Lambda*, Array__Array__uint8_t*);

// Depth 107
typedef Array__Uint64(*Fn__Fn__Array__uint8_t_MUL__Uint64_MUL__Array__Array__uint8_t_MUL__Array__Uint64)(Lambda*, Array__Array__uint8_t*);

// Depth 107
typedef Lambda(*Fn__Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint16_MUL__ByteOrder_Fn__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t)(Lambda*, ByteOrder);

// Depth 107
typedef Lambda(*Fn__Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint32_MUL__ByteOrder_Fn__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t)(Lambda*, ByteOrder);

// Depth 107
typedef Lambda(*Fn__Fn__ByteOrder_Array__uint8_t_MUL__Maybe__Uint64_MUL__ByteOrder_Fn__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t)(Lambda*, ByteOrder);

// Depth 107
typedef Array__String(*Fn__Fn__PatternMatchResult_MUL__String_MUL__Array__PatternMatchResult_MUL__Array__String)(Lambda*, Array__PatternMatchResult*);

// Depth 107
typedef Array__int(*Fn__Fn__PatternMatchResult_MUL__int_MUL__Array__PatternMatchResult_MUL__Array__int)(Lambda*, Array__PatternMatchResult*);

// Depth 107
typedef Array__Array__uint8_t(*Fn__Fn__Uint16_MUL__Array__uint8_t_MUL__Array__Uint16_MUL__Array__Array__uint8_t)(Lambda*, Array__Uint16*);

// Depth 107
typedef Array__uint8_t(*Fn__Fn__Uint16_MUL__uint8_t_MUL__Array__Uint16_MUL__Array__uint8_t)(Lambda*, Array__Uint16*);

// Depth 107
typedef Array__Array__uint8_t(*Fn__Fn__Uint32_MUL__Array__uint8_t_MUL__Array__Uint32_MUL__Array__Array__uint8_t)(Lambda*, Array__Uint32*);

// Depth 107
typedef Array__uint8_t(*Fn__Fn__Uint32_MUL__uint8_t_MUL__Array__Uint32_MUL__Array__uint8_t)(Lambda*, Array__Uint32*);

// Depth 107
typedef Array__Array__uint8_t(*Fn__Fn__Uint64_MUL__Array__uint8_t_MUL__Array__Uint64_MUL__Array__Array__uint8_t)(Lambda*, Array__Uint64*);

// Depth 107
typedef Array__uint8_t(*Fn__Fn__Uint64_MUL__uint8_t_MUL__Array__Uint64_MUL__Array__uint8_t)(Lambda*, Array__Uint64*);

// Depth 107
typedef Array__PatternMatchResult(*Fn__Pattern_MUL__String_MUL__Array__PatternMatchResult)(Pattern*, String*);

// Depth 107
typedef Array__Uint16(*Fn__int_Array__Uint16)(int);

// Depth 107
typedef Array__Uint32(*Fn__int_Array__Uint32)(int);

// Depth 107
typedef Array__Uint64(*Fn__int_Array__Uint64)(int);

// Depth 109
typedef Array__Result__Uint16_Array__uint8_t(*Fn__Array__Result__Uint16_Array__uint8_t_MUL__Array__Result__Uint16_Array__uint8_t)(Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef Array__Uint16(*Fn__Array__Result__Uint16_Array__uint8_t_MUL__Array__Uint16)(Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef int(*Fn__Array__Result__Uint16_Array__uint8_t_MUL__int)(Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef Result__Uint16_Array__uint8_t*(*Fn__Array__Result__Uint16_Array__uint8_t_MUL__int_Result__Uint16_Array__uint8_t_MUL_)(Array__Result__Uint16_Array__uint8_t*, int);

// Depth 109
typedef void(*Fn__Array__Result__Uint16_Array__uint8_t_MUL__int_Result__Uint16_Array__uint8_t_void)(Array__Result__Uint16_Array__uint8_t*, int, Result__Uint16_Array__uint8_t);

// Depth 109
typedef Array__Result__Uint32_Array__uint8_t(*Fn__Array__Result__Uint32_Array__uint8_t_MUL__Array__Result__Uint32_Array__uint8_t)(Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef Array__Uint32(*Fn__Array__Result__Uint32_Array__uint8_t_MUL__Array__Uint32)(Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef int(*Fn__Array__Result__Uint32_Array__uint8_t_MUL__int)(Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef Result__Uint32_Array__uint8_t*(*Fn__Array__Result__Uint32_Array__uint8_t_MUL__int_Result__Uint32_Array__uint8_t_MUL_)(Array__Result__Uint32_Array__uint8_t*, int);

// Depth 109
typedef void(*Fn__Array__Result__Uint32_Array__uint8_t_MUL__int_Result__Uint32_Array__uint8_t_void)(Array__Result__Uint32_Array__uint8_t*, int, Result__Uint32_Array__uint8_t);

// Depth 109
typedef Array__Result__Uint64_Array__uint8_t(*Fn__Array__Result__Uint64_Array__uint8_t_MUL__Array__Result__Uint64_Array__uint8_t)(Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef Array__Uint64(*Fn__Array__Result__Uint64_Array__uint8_t_MUL__Array__Uint64)(Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef int(*Fn__Array__Result__Uint64_Array__uint8_t_MUL__int)(Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef Result__Uint64_Array__uint8_t*(*Fn__Array__Result__Uint64_Array__uint8_t_MUL__int_Result__Uint64_Array__uint8_t_MUL_)(Array__Result__Uint64_Array__uint8_t*, int);

// Depth 109
typedef void(*Fn__Array__Result__Uint64_Array__uint8_t_MUL__int_Result__Uint64_Array__uint8_t_void)(Array__Result__Uint64_Array__uint8_t*, int, Result__Uint64_Array__uint8_t);

// Depth 109
typedef Result__Array__Uint16_int(*Fn__Array__Uint16_Result__Array__Uint16_int)(Array__Uint16);

// Depth 109
typedef Pair__Array__Uint16_int(*Fn__Array__Uint16_int_Pair__Array__Uint16_int)(Array__Uint16, int);

// Depth 109
typedef Result__Array__Uint32_int(*Fn__Array__Uint32_Result__Array__Uint32_int)(Array__Uint32);

// Depth 109
typedef Pair__Array__Uint32_int(*Fn__Array__Uint32_int_Pair__Array__Uint32_int)(Array__Uint32, int);

// Depth 109
typedef Result__Array__Uint64_int(*Fn__Array__Uint64_Result__Array__Uint64_int)(Array__Uint64);

// Depth 109
typedef Pair__Array__Uint64_int(*Fn__Array__Uint64_int_Pair__Array__Uint64_int)(Array__Uint64, int);

// Depth 109
typedef Pair__Array__Uint16_int(*Fn__ByteOrder_Array__uint8_t_MUL__Pair__Array__Uint16_int)(ByteOrder, Array__uint8_t*);

// Depth 109
typedef Pair__Array__Uint32_int(*Fn__ByteOrder_Array__uint8_t_MUL__Pair__Array__Uint32_int)(ByteOrder, Array__uint8_t*);

// Depth 109
typedef Pair__Array__Uint64_int(*Fn__ByteOrder_Array__uint8_t_MUL__Pair__Array__Uint64_int)(ByteOrder, Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint16_Array__uint8_t(*Fn__Fn__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t_MUL__Array__Array__uint8_t_MUL__Array__Result__Uint16_Array__uint8_t)(Lambda*, Array__Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint32_Array__uint8_t(*Fn__Fn__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t_MUL__Array__Array__uint8_t_MUL__Array__Result__Uint32_Array__uint8_t)(Lambda*, Array__Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint64_Array__uint8_t(*Fn__Fn__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t_MUL__Array__Array__uint8_t_MUL__Array__Result__Uint64_Array__uint8_t)(Lambda*, Array__Array__uint8_t*);

// Depth 109
typedef Array__Array__uint8_t(*Fn__Fn__Result__Uint16_Array__uint8_t_MUL__Array__uint8_t_MUL__Array__Result__Uint16_Array__uint8_t_MUL__Array__Array__uint8_t)(Lambda*, Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef Array__Uint16(*Fn__Fn__Result__Uint16_Array__uint8_t_MUL__Uint16_MUL__Array__Result__Uint16_Array__uint8_t_MUL__Array__Uint16)(Lambda*, Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint16_Array__uint8_t(*Fn__Fn__Result__Uint16_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint16_Array__uint8_t_Array__Result__Uint16_Array__uint8_t)(Lambda*, Array__Result__Uint16_Array__uint8_t);

// Depth 109
typedef Array__Result__Uint16_Array__uint8_t(*Fn__Fn__Result__Uint16_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint16_Array__uint8_t_MUL__Array__Result__Uint16_Array__uint8_t)(Lambda*, Array__Result__Uint16_Array__uint8_t*);

// Depth 109
typedef Array__Array__uint8_t(*Fn__Fn__Result__Uint32_Array__uint8_t_MUL__Array__uint8_t_MUL__Array__Result__Uint32_Array__uint8_t_MUL__Array__Array__uint8_t)(Lambda*, Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef Array__Uint32(*Fn__Fn__Result__Uint32_Array__uint8_t_MUL__Uint32_MUL__Array__Result__Uint32_Array__uint8_t_MUL__Array__Uint32)(Lambda*, Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint32_Array__uint8_t(*Fn__Fn__Result__Uint32_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint32_Array__uint8_t_Array__Result__Uint32_Array__uint8_t)(Lambda*, Array__Result__Uint32_Array__uint8_t);

// Depth 109
typedef Array__Result__Uint32_Array__uint8_t(*Fn__Fn__Result__Uint32_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint32_Array__uint8_t_MUL__Array__Result__Uint32_Array__uint8_t)(Lambda*, Array__Result__Uint32_Array__uint8_t*);

// Depth 109
typedef Array__Array__uint8_t(*Fn__Fn__Result__Uint64_Array__uint8_t_MUL__Array__uint8_t_MUL__Array__Result__Uint64_Array__uint8_t_MUL__Array__Array__uint8_t)(Lambda*, Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef Array__Uint64(*Fn__Fn__Result__Uint64_Array__uint8_t_MUL__Uint64_MUL__Array__Result__Uint64_Array__uint8_t_MUL__Array__Uint64)(Lambda*, Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef Array__Result__Uint64_Array__uint8_t(*Fn__Fn__Result__Uint64_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint64_Array__uint8_t_Array__Result__Uint64_Array__uint8_t)(Lambda*, Array__Result__Uint64_Array__uint8_t);

// Depth 109
typedef Array__Result__Uint64_Array__uint8_t(*Fn__Fn__Result__Uint64_Array__uint8_t_MUL__bool_MUL__Array__Result__Uint64_Array__uint8_t_MUL__Array__Result__Uint64_Array__uint8_t)(Lambda*, Array__Result__Uint64_Array__uint8_t*);

// Depth 109
typedef Array__Uint16*(*Fn__Pair__Array__Uint16_int_MUL__Array__Uint16_MUL_)(Pair__Array__Uint16_int*);

// Depth 109
typedef int*(*Fn__Pair__Array__Uint16_int_MUL__int_MUL_)(Pair__Array__Uint16_int*);

// Depth 109
typedef Array__Uint32*(*Fn__Pair__Array__Uint32_int_MUL__Array__Uint32_MUL_)(Pair__Array__Uint32_int*);

// Depth 109
typedef int*(*Fn__Pair__Array__Uint32_int_MUL__int_MUL_)(Pair__Array__Uint32_int*);

// Depth 109
typedef Array__Uint64*(*Fn__Pair__Array__Uint64_int_MUL__Array__Uint64_MUL_)(Pair__Array__Uint64_int*);

// Depth 109
typedef int*(*Fn__Pair__Array__Uint64_int_MUL__int_MUL_)(Pair__Array__Uint64_int*);

// Depth 109
typedef Array__Result__Uint16_Array__uint8_t(*Fn__int_Array__Result__Uint16_Array__uint8_t)(int);

// Depth 109
typedef Array__Result__Uint32_Array__uint8_t(*Fn__int_Array__Result__Uint32_Array__uint8_t)(int);

// Depth 109
typedef Array__Result__Uint64_Array__uint8_t(*Fn__int_Array__Result__Uint64_Array__uint8_t)(int);

// Depth 109
typedef Result__Array__Uint16_int(*Fn__int_Result__Array__Uint16_int)(int);

// Depth 109
typedef Result__Array__Uint32_int(*Fn__int_Result__Array__Uint32_int)(int);

// Depth 109
typedef Result__Array__Uint64_int(*Fn__int_Result__Array__Uint64_int)(int);

// Depth 504
struct Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty {
    String* data;
};

// Depth 505
struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty {
    Lambda* f;
    ByteOrder order;
};

// Depth 505
struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty {
    Lambda* f;
    ByteOrder order;
};

// Depth 505
struct Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty {
    Lambda* f;
    ByteOrder order;
};

// Depth 505
typedef CChar*(*Fn__CChar_MUL__CChar_MUL_)(CChar*);

// Depth 505
typedef FILE*(*Fn__CChar_MUL__CChar_MUL__FILE_MUL_)(CChar*, CChar*);

// Depth 505
typedef bool(*Fn__CChar_MUL__CChar_MUL__bool)(CChar*, CChar*);

// Depth 505
typedef String(*Fn__CChar_MUL__String)(CChar*);

// Depth 505
typedef bool(*Fn__CChar_MUL__bool)(CChar*);

// Depth 505
typedef int(*Fn__CChar_MUL__int)(CChar*);

// Depth 505
typedef int(*Fn__CChar_MUL__int_int_FILE_MUL__int)(CChar*, int, int, FILE*);

// Depth 505
typedef CAGPU*(*Fn__LambdaEnv_CAGPU_MUL__CAGPU_MUL_)(LambdaEnv, CAGPU*);

// Depth 505
typedef GLFWwindow*(*Fn__LambdaEnv_GLFWwindow_MUL__GLFWwindow_MUL_)(LambdaEnv, GLFWwindow*);

// Depth 505
typedef OrbitCam(*Fn__LambdaEnv_OrbitCam_OrbitCam)(LambdaEnv, OrbitCam);

// Depth 505
typedef bool(*Fn__LambdaEnv_Result__Uint16_Array__uint8_t_MUL__bool)(LambdaEnv, Result__Uint16_Array__uint8_t*);

// Depth 505
typedef bool(*Fn__LambdaEnv_Result__Uint32_Array__uint8_t_MUL__bool)(LambdaEnv, Result__Uint32_Array__uint8_t*);

// Depth 505
typedef bool(*Fn__LambdaEnv_Result__Uint64_Array__uint8_t_MUL__bool)(LambdaEnv, Result__Uint64_Array__uint8_t*);

// Depth 505
typedef bool(*Fn__LambdaEnv_String_MUL__bool)(LambdaEnv, String*);

// Depth 505
typedef WGPUContext*(*Fn__LambdaEnv_WGPUContext_MUL__WGPUContext_MUL_)(LambdaEnv, WGPUContext*);

// Depth 505
typedef WGPURenderSurface*(*Fn__LambdaEnv_WGPURenderSurface_MUL__WGPURenderSurface_MUL_)(LambdaEnv, WGPURenderSurface*);

// Depth 505
typedef bool(*Fn__LambdaEnv_bool_bool)(LambdaEnv, bool);

// Depth 505
typedef double(*Fn__LambdaEnv_double_double)(LambdaEnv, double);

// Depth 505
typedef float(*Fn__LambdaEnv_float_float)(LambdaEnv, float);

// Depth 505
typedef int(*Fn__LambdaEnv_int_int)(LambdaEnv, int);

// Depth 505
typedef uint8_t(*Fn__LambdaEnv_uint8_t_uint8_t)(LambdaEnv, uint8_t);

// Depth 505
typedef CChar*(*Fn__String_MUL__CChar_MUL_)(String*);

// Depth 505
typedef CAGPU*(*Fn__WGPUContext_MUL__CChar_MUL__CAGPU_MUL_)(WGPUContext*, CChar*);

// Depth 505
typedef WGPUGeomPipelineWrapper*(*Fn__WGPUContext_MUL__CChar_MUL__CChar_MUL__CChar_MUL__CChar_MUL__CChar_MUL__int_WGPUGeomPipelineWrapper_MUL_)(WGPUContext*, CChar*, CChar*, CChar*, CChar*, CChar*, int);

// Depth 505
typedef WGPURenderPipelineWrapper*(*Fn__WGPUContext_MUL__CChar_MUL__CChar_MUL__CChar_MUL__CChar_MUL__WGPURenderPipelineWrapper_MUL_)(WGPUContext*, CChar*, CChar*, CChar*, CChar*);

// Depth 505
typedef WGPUComputePipeline(*Fn__WGPUContext_MUL__CChar_MUL__CChar_MUL__WGPUComputePipeline)(WGPUContext*, CChar*, CChar*);

// Depth 505
typedef WGPURenderTexture*(*Fn__WGPUContext_MUL__int_int_CChar_MUL__WGPURenderTexture_MUL_)(WGPUContext*, int, int, CChar*);

// Depth 505
typedef WGPURenderTexture*(*Fn__WGPUContext_MUL__int_int_int_CChar_MUL__WGPURenderTexture_MUL_)(WGPUContext*, int, int, int, CChar*);

// Depth 505
typedef CChar*(*Fn__WGPURenderSurface_MUL__CChar_MUL_)(WGPURenderSurface*);

// Depth 505
typedef CChar*(*Fn___CChar_MUL_)();

// Depth 505
typedef CChar*(*Fn__int_CChar_MUL_)(int);

// Depth 505
typedef void(*Fn__int_CChar_MUL__void)(int, CChar*);

// Depth 505
typedef GLFWwindow*(*Fn__int_int_CChar_MUL__GLFWmonitor_MUL__GLFWwindow_MUL__GLFWwindow_MUL_)(int, int, CChar*, GLFWmonitor*, GLFWwindow*);


//Declarations:

// Depth 500
bool _DIV__EQ___int(int a, int b);

// Depth 500
bool _DIV__EQ___uint8_t(uint8_t a, uint8_t b);

// Depth 500
bool _LT__EQ___Char(Char a, Char b);

// Depth 500
bool _LT__EQ___int(int a, int b);

// Depth 500
bool _GT__EQ___int(int a, int b);

// Depth 500
void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_delete(void* p_raw);

// Depth 500
void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_copy(void* pRef_raw);

// Depth 500
void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_delete(void* p_raw);

// Depth 500
void* Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_copy(void* pRef_raw);

// Depth 500
void Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_delete(void* p_raw);

// Depth 500
AppState* alloc_MINUS_app_MINUS_state(AppState s);

// Depth 500
void app_MINUS_tick(AppState* st);

// Depth 500
void* glfw_MINUS_win_MINUS__GT_void(GLFWwindow* w);

// Depth 500
int id__int(int x);

// Depth 500
int main(int argc, char** argv);

// Depth 500
float max__float(float a, float b);

// Depth 500
int max__int(int a, int b);

// Depth 500
float min__float(float a, float b);

// Depth 500
int min__int(int a, int b);

// Depth 500
bool not(bool a);

// Depth 500
bool null_QMARK___CAGPU(CAGPU* p);

// Depth 500
bool null_QMARK___CChar(CChar* p);

// Depth 500
bool null_QMARK___FILE(FILE* p);

// Depth 500
bool null_QMARK___GLFWwindow(GLFWwindow* p);

// Depth 500
bool null_QMARK___WGPUContext(WGPUContext* p);

// Depth 500
void* ref_MINUS__GT_ptr__double(void* r);

// Depth 500
void* ref_MINUS__GT_ptr__int(void* r);

// Depth 500
void run_MINUS_app_MINUS_loop(AppState* st);

// Depth 1000

// Depth 500
OrbitCam* AppState_cam(AppState* p);

// Depth 500
AppState AppState_copy(AppState* pRef);

// Depth 500
WGPUContext** AppState_ctx(AppState* p);

// Depth 500
void AppState_delete(AppState p);

// Depth 500
float* AppState_fps_MINUS_ema(AppState* p);

// Depth 500
CAGPU** AppState_gpu(AppState* p);

// Depth 500
int* AppState_height(AppState* p);

// Depth 500
AppState AppState_init(WGPUContext* ctx, GLFWwindow* win, WGPURenderSurface* surf, CAGPU* gpu, OrbitCam cam, int width, int height, double start_MINUS_time, double prev_MINUS_time, float fps_MINUS_ema);

// Depth 500
double* AppState_prev_MINUS_time(AppState* p);

// Depth 500
String AppState_prn(AppState *p);

// Depth 500
AppState AppState_set_MINUS_cam(AppState p, OrbitCam newValue);

// Depth 500
void AppState_set_MINUS_cam_BANG_(AppState* pRef, OrbitCam newValue);

// Depth 500
AppState AppState_set_MINUS_ctx(AppState p, WGPUContext* newValue);

// Depth 500
void AppState_set_MINUS_ctx_BANG_(AppState* pRef, WGPUContext* newValue);

// Depth 500
AppState AppState_set_MINUS_fps_MINUS_ema(AppState p, float newValue);

// Depth 500
void AppState_set_MINUS_fps_MINUS_ema_BANG_(AppState* pRef, float newValue);

// Depth 500
AppState AppState_set_MINUS_gpu(AppState p, CAGPU* newValue);

// Depth 500
void AppState_set_MINUS_gpu_BANG_(AppState* pRef, CAGPU* newValue);

// Depth 500
AppState AppState_set_MINUS_height(AppState p, int newValue);

// Depth 500
void AppState_set_MINUS_height_BANG_(AppState* pRef, int newValue);

// Depth 500
AppState AppState_set_MINUS_prev_MINUS_time(AppState p, double newValue);

// Depth 500
void AppState_set_MINUS_prev_MINUS_time_BANG_(AppState* pRef, double newValue);

// Depth 500
AppState AppState_set_MINUS_start_MINUS_time(AppState p, double newValue);

// Depth 500
void AppState_set_MINUS_start_MINUS_time_BANG_(AppState* pRef, double newValue);

// Depth 500
AppState AppState_set_MINUS_surf(AppState p, WGPURenderSurface* newValue);

// Depth 500
void AppState_set_MINUS_surf_BANG_(AppState* pRef, WGPURenderSurface* newValue);

// Depth 500
AppState AppState_set_MINUS_width(AppState p, int newValue);

// Depth 500
void AppState_set_MINUS_width_BANG_(AppState* pRef, int newValue);

// Depth 500
AppState AppState_set_MINUS_win(AppState p, GLFWwindow* newValue);

// Depth 500
void AppState_set_MINUS_win_BANG_(AppState* pRef, GLFWwindow* newValue);

// Depth 500
double* AppState_start_MINUS_time(AppState* p);

// Depth 500
String AppState_str(AppState *p);

// Depth 500
WGPURenderSurface** AppState_surf(AppState* p);

// Depth 500
AppState AppState_update_MINUS_cam(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_ctx(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_fps_MINUS_ema(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_gpu(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_height(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_prev_MINUS_time(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_start_MINUS_time(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_surf(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_width(AppState p, Lambda *updater);

// Depth 500
AppState AppState_update_MINUS_win(AppState p, Lambda *updater);

// Depth 500
int* AppState_width(AppState* p);

// Depth 500
GLFWwindow** AppState_win(AppState* p);

// Depth 1000

// Depth 500
Array Array_allocate__Array__uint8_t (int n);

// Depth 500
Array Array_allocate__Char (int n);

// Depth 500
Array Array_allocate__Result__Uint16_Array__uint8_t (int n);

// Depth 500
Array Array_allocate__Result__Uint32_Array__uint8_t (int n);

// Depth 500
Array Array_allocate__Result__Uint64_Array__uint8_t (int n);

// Depth 500
Array Array_allocate__String (int n);

// Depth 500
Array Array_allocate__Uint16 (int n);

// Depth 500
Array Array_allocate__Uint32 (int n);

// Depth 500
Array Array_allocate__Uint64 (int n);

// Depth 500
Array Array_allocate__float (int n);

// Depth 500
Array Array_allocate__int (int n);

// Depth 500
Array Array_allocate__uint8_t (int n);

// Depth 500
void Array_aset_BANG___Char (Array *aRef, int n, Char newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Array__uint8_t (Array *aRef, int n, Array__uint8_t newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Char (Array *aRef, int n, Char newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Result__Uint16_Array__uint8_t (Array *aRef, int n, Result__Uint16_Array__uint8_t newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Result__Uint32_Array__uint8_t (Array *aRef, int n, Result__Uint32_Array__uint8_t newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Result__Uint64_Array__uint8_t (Array *aRef, int n, Result__Uint64_Array__uint8_t newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___String (Array *aRef, int n, String newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Uint16 (Array *aRef, int n, Uint16 newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Uint32 (Array *aRef, int n, Uint32 newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___Uint64 (Array *aRef, int n, Uint64 newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___float (Array *aRef, int n, float newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___int (Array *aRef, int n, int newValue);

// Depth 500
void Array_aset_MINUS_uninitialized_BANG___uint8_t (Array *aRef, int n, uint8_t newValue);

// Depth 500
Array__Result__Uint16_Array__uint8_t Array_copy_MINUS_filter__Result__Uint16_Array__uint8_t(Lambda* f, Array__Result__Uint16_Array__uint8_t* a);

// Depth 500
Array__Result__Uint32_Array__uint8_t Array_copy_MINUS_filter__Result__Uint32_Array__uint8_t(Lambda* f, Array__Result__Uint32_Array__uint8_t* a);

// Depth 500
Array__Result__Uint64_Array__uint8_t Array_copy_MINUS_filter__Result__Uint64_Array__uint8_t(Lambda* f, Array__Result__Uint64_Array__uint8_t* a);

// Depth 500
Array__Result__Uint16_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint16_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__Result__Uint32_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint32_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__Result__Uint64_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint64_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__Uint16 Array_copy_MINUS_map__Array__uint8_t_Uint16(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__Uint32 Array_copy_MINUS_map__Array__uint8_t_Uint32(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__Uint64 Array_copy_MINUS_map__Array__uint8_t_Uint64(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__int Array_copy_MINUS_map__Array__uint8_t_int(Lambda* f, Array__Array__uint8_t* a);

// Depth 500
Array__String Array_copy_MINUS_map__PatternMatchResult_String(Lambda* f, Array__PatternMatchResult* a);

// Depth 500
Array__int Array_copy_MINUS_map__PatternMatchResult_int(Lambda* f, Array__PatternMatchResult* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint16_Array__uint8_t* a);

// Depth 500
Array__Uint16 Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Uint16(Lambda* f, Array__Result__Uint16_Array__uint8_t* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint32_Array__uint8_t* a);

// Depth 500
Array__Uint32 Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Uint32(Lambda* f, Array__Result__Uint32_Array__uint8_t* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint64_Array__uint8_t* a);

// Depth 500
Array__Uint64 Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Uint64(Lambda* f, Array__Result__Uint64_Array__uint8_t* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Uint16_Array__uint8_t(Lambda* f, Array__Uint16* a);

// Depth 500
Array__uint8_t Array_copy_MINUS_map__Uint16_uint8_t(Lambda* f, Array__Uint16* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Uint32_Array__uint8_t(Lambda* f, Array__Uint32* a);

// Depth 500
Array__uint8_t Array_copy_MINUS_map__Uint32_uint8_t(Lambda* f, Array__Uint32* a);

// Depth 500
Array__Array__uint8_t Array_copy_MINUS_map__Uint64_Array__uint8_t(Lambda* f, Array__Uint64* a);

// Depth 500
Array__uint8_t Array_copy_MINUS_map__Uint64_uint8_t(Lambda* f, Array__Uint64* a);

// Depth 500
Array__String Array_copy_MINUS_map__uint8_t_String(Lambda* f, Array__uint8_t* a);

// Depth 500
Array Array_copy__Result__Uint16_Array__uint8_t (Array* a);

// Depth 500
Array Array_copy__Result__Uint32_Array__uint8_t (Array* a);

// Depth 500
Array Array_copy__Result__Uint64_Array__uint8_t (Array* a);

// Depth 500
Array Array_copy__Uint16 (Array* a);

// Depth 500
Array Array_copy__Uint32 (Array* a);

// Depth 500
Array Array_copy__Uint64 (Array* a);

// Depth 500
Array Array_copy__uint8_t (Array* a);

// Depth 500
void Array_delete__Array__uint8_t (Array a);

// Depth 500
void Array_delete__Char (Array a);

// Depth 500
void Array_delete__PatternMatchResult (Array a);

// Depth 500
void Array_delete__Result__Uint16_Array__uint8_t (Array a);

// Depth 500
void Array_delete__Result__Uint32_Array__uint8_t (Array a);

// Depth 500
void Array_delete__Result__Uint64_Array__uint8_t (Array a);

// Depth 500
void Array_delete__String (Array a);

// Depth 500
void Array_delete__Uint16 (Array a);

// Depth 500
void Array_delete__Uint32 (Array a);

// Depth 500
void Array_delete__Uint64 (Array a);

// Depth 500
void Array_delete__WGPUBuffer (Array a);

// Depth 500
void Array_delete__float (Array a);

// Depth 500
void Array_delete__int (Array a);

// Depth 500
void Array_delete__uint8_t (Array a);

// Depth 500
Array Array_endo_MINUS_filter__Result__Uint16_Array__uint8_t(Lambda *predicate, Array a);

// Depth 500
Array Array_endo_MINUS_filter__Result__Uint32_Array__uint8_t(Lambda *predicate, Array a);

// Depth 500
Array Array_endo_MINUS_filter__Result__Uint64_Array__uint8_t(Lambda *predicate, Array a);

// Depth 500
Array Array_endo_MINUS_filter__String(Lambda *predicate, Array a);

// Depth 500
Array Array_endo_MINUS_map__uint8_t(Lambda *f, Array a);

// Depth 500
int Array_length__Array__uint8_t (Array *a);

// Depth 500
int Array_length__Char (Array *a);

// Depth 500
int Array_length__PatternMatchResult (Array *a);

// Depth 500
int Array_length__Result__Uint16_Array__uint8_t (Array *a);

// Depth 500
int Array_length__Result__Uint32_Array__uint8_t (Array *a);

// Depth 500
int Array_length__Result__Uint64_Array__uint8_t (Array *a);

// Depth 500
int Array_length__String (Array *a);

// Depth 500
int Array_length__Uint16 (Array *a);

// Depth 500
int Array_length__Uint32 (Array *a);

// Depth 500
int Array_length__Uint64 (Array *a);

// Depth 500
int Array_length__WGPUBuffer (Array *a);

// Depth 500
int Array_length__float (Array *a);

// Depth 500
int Array_length__int (Array *a);

// Depth 500
int Array_length__uint8_t (Array *a);

// Depth 500
Maybe__uint8_t Array_nth__uint8_t(Array__uint8_t* xs, int index);

// Depth 500
Array__Array__uint8_t Array_partition__uint8_t(Array__uint8_t* arr, int n);

// Depth 500
Array__Char Array_prefix__Array__Char(Array__Char* xs, int end_MINUS_index);

// Depth 500
Array Array_push_MINUS_back__Array__uint8_t(Array a, Array__uint8_t value);

// Depth 500
Array Array_push_MINUS_back__Char(Array a, Char value);

// Depth 500
Array Array_push_MINUS_back__PatternMatchResult(Array a, PatternMatchResult value);

// Depth 500
Array Array_push_MINUS_back__String(Array a, String value);

// Depth 500
Array Array_push_MINUS_back__uint8_t(Array a, uint8_t value);

// Depth 500
int Array_reduce__int_int(Lambda* f, int x, Array__int* xs);

// Depth 500
Array__Char Array_repeat__Char(int n, Lambda* f);

// Depth 500
Array__Char Array_replicate__Char(int n, Char* e);

// Depth 500
Array__float Array_replicate__float(int n, float* e);

// Depth 500
Array__Char Array_reverse__Char(Array__Char a);

// Depth 500
Array__Char Array_slice__Char(Array__Char* xs, int start_MINUS_index, int end_MINUS_index);

// Depth 500
Array__uint8_t Array_slice__uint8_t(Array__uint8_t* xs, int start_MINUS_index, int end_MINUS_index);

// Depth 500
Array__Char Array_suffix__Char(Array__Char* xs, int start_MINUS_index);

// Depth 500
Array__uint8_t* Array_unsafe_MINUS_nth__Array__uint8_t (Array *aRef, int n);

// Depth 500
Char* Array_unsafe_MINUS_nth__Char (Array *aRef, int n);

// Depth 500
PatternMatchResult* Array_unsafe_MINUS_nth__PatternMatchResult (Array *aRef, int n);

// Depth 500
Result__Uint16_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint16_Array__uint8_t (Array *aRef, int n);

// Depth 500
Result__Uint32_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint32_Array__uint8_t (Array *aRef, int n);

// Depth 500
Result__Uint64_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint64_Array__uint8_t (Array *aRef, int n);

// Depth 500
String* Array_unsafe_MINUS_nth__String (Array *aRef, int n);

// Depth 500
Uint16* Array_unsafe_MINUS_nth__Uint16 (Array *aRef, int n);

// Depth 500
Uint32* Array_unsafe_MINUS_nth__Uint32 (Array *aRef, int n);

// Depth 500
Uint64* Array_unsafe_MINUS_nth__Uint64 (Array *aRef, int n);

// Depth 500
int* Array_unsafe_MINUS_nth__int (Array *aRef, int n);

// Depth 500
uint8_t* Array_unsafe_MINUS_nth__uint8_t (Array *aRef, int n);

// Depth 500
Array__uint8_t Array_zero__uint8_t();

// Depth 1000

// Depth 500
Result__Uint16_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env(void *_env_raw, Array__uint8_t* bs);

// Depth 500
Result__Uint32_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env(void *_env_raw, Array__uint8_t* bs);

// Depth 500
Result__Uint64_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env(void *_env_raw, Array__uint8_t* bs);

// Depth 500
String Binary__Lambda_bytes_MINUS__GT_hex_MINUS_string_14_env(uint8_t* b);

// Depth 500
Array__uint8_t Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint16* i);

// Depth 500
Uint32 Binary__Lambda_int32_MINUS__GT_bytes_16_env(void *_env_raw, Long lng);

// Depth 500
Array__uint8_t Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint32* i);

// Depth 500
Uint64 Binary__Lambda_int64_MINUS__GT_bytes_16_env(void *_env_raw, Long lng);

// Depth 500
Array__uint8_t Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint64* i);

// Depth 500
int Binary__Lambda_remaining_MINUS_bytes_16_env(int x, int* y);

// Depth 500
int Binary__Lambda_remaining_MINUS_bytes__Uint16_uint8_t_16_env(int x, int* y);

// Depth 500
int Binary__Lambda_remaining_MINUS_bytes__Uint32_uint8_t_16_env(int x, int* y);

// Depth 500
int Binary__Lambda_remaining_MINUS_bytes__Uint64_uint8_t_16_env(int x, int* y);

// Depth 500
Uint16 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b);

// Depth 500
Uint32 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b);

// Depth 500
Uint64 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b);

// Depth 500
Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16(Lambda* f, ByteOrder order);

// Depth 500
Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32(Lambda* f, ByteOrder order);

// Depth 500
Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64(Lambda* f, ByteOrder order);

// Depth 500
String Binary_bytes_MINUS__GT_hex_MINUS_string(Array__uint8_t* bs);

// Depth 500
Maybe__Uint16 Binary_bytes_MINUS__GT_int16(ByteOrder order, Array__uint8_t* bytes);

// Depth 500
Pair__Array__Uint16_int Binary_bytes_MINUS__GT_int16_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Result__Array__Uint16_int Binary_bytes_MINUS__GT_int16_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Maybe__Uint32 Binary_bytes_MINUS__GT_int32(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Pair__Array__Uint32_int Binary_bytes_MINUS__GT_int32_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Result__Array__Uint32_int Binary_bytes_MINUS__GT_int32_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Maybe__Uint64 Binary_bytes_MINUS__GT_int64(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Pair__Array__Uint64_int Binary_bytes_MINUS__GT_int64_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Result__Array__Uint64_int Binary_bytes_MINUS__GT_int64_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Array__uint8_t Binary_int16_MINUS__GT_bytes(ByteOrder order, Uint16 i);

// Depth 500
Array__Array__uint8_t Binary_int16_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint16* is);

// Depth 500
Array__uint8_t Binary_int32_MINUS__GT_bytes(ByteOrder order, Uint32 i);

// Depth 500
Array__Array__uint8_t Binary_int32_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint32* is);

// Depth 500
Array__uint8_t Binary_int64_MINUS__GT_bytes(ByteOrder order, Uint64 i);

// Depth 500
Array__Array__uint8_t Binary_int64_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint64* is);

// Depth 500
Array__Uint16 Binary_interpreted__Uint16_Array__uint8_t(Array__Result__Uint16_Array__uint8_t* results);

// Depth 500
Array__Uint32 Binary_interpreted__Uint32_Array__uint8_t(Array__Result__Uint32_Array__uint8_t* results);

// Depth 500
Array__Uint64 Binary_interpreted__Uint64_Array__uint8_t(Array__Result__Uint64_Array__uint8_t* results);

// Depth 500
int Binary_remaining_MINUS_bytes__Uint16_uint8_t(Array__Result__Uint16_Array__uint8_t* results);

// Depth 500
int Binary_remaining_MINUS_bytes__Uint32_uint8_t(Array__Result__Uint32_Array__uint8_t* results);

// Depth 500
int Binary_remaining_MINUS_bytes__Uint64_uint8_t(Array__Result__Uint64_Array__uint8_t* results);

// Depth 500
ByteOrder Binary_system_MINUS_endianness();

// Depth 500
String Binary_to_MINUS_hex_MINUS_str(uint8_t b);

// Depth 500
Uint16 Binary_unsafe_MINUS_bytes_MINUS__GT_int16(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Array__Uint16 Binary_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Uint32 Binary_unsafe_MINUS_bytes_MINUS__GT_int32(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Array__Uint32 Binary_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Uint64 Binary_unsafe_MINUS_bytes_MINUS__GT_int64(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Array__Uint64 Binary_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq(ByteOrder order, Array__uint8_t* bs);

// Depth 500
Array__uint8_t Binary_unwrap_MINUS_error__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* x);

// Depth 500
Array__uint8_t Binary_unwrap_MINUS_error__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* x);

// Depth 500
Array__uint8_t Binary_unwrap_MINUS_error__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* x);

// Depth 500
Uint16 Binary_unwrap_MINUS_success__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* x);

// Depth 500
Uint32 Binary_unwrap_MINUS_success__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* x);

// Depth 500
Uint64 Binary_unwrap_MINUS_success__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* x);

// Depth 1000

// Depth 500
bool Bool_blit(bool x);

// Depth 500
int Bool_hash(bool* k);

// Depth 500
String Bool_prn(bool x);

// Depth 500
bool Bool_zero();

// Depth 1000

// Depth 500
String BoolRef_format(String* s, bool* x);

// Depth 500
String BoolRef_prn(bool* x);

// Depth 500
String BoolRef_str(bool* x);

// Depth 1000

// Depth 500
uint8_t Byte_add_MINUS_ref(uint8_t* x, uint8_t* y);

// Depth 500
uint8_t Byte_blit(uint8_t x);

// Depth 500
bool Byte_even_QMARK_(uint8_t a);

// Depth 500
Maybe__uint8_t Byte_from_MINUS_string(String* s);

// Depth 500
int Byte_hash(uint8_t* k);

// Depth 500
bool Byte_odd_QMARK_(uint8_t a);

// Depth 500
uint8_t Byte_pow(uint8_t x, uint8_t y);

// Depth 500
String Byte_prn(uint8_t x);

// Depth 500
uint8_t Byte_random();

// Depth 500
uint8_t Byte_random_MINUS_between(uint8_t lower, uint8_t upper);

// Depth 500
uint8_t Byte_zero();

// Depth 1000

// Depth 500
ByteOrder ByteOrder_BigEndian();

// Depth 500
ByteOrder ByteOrder_LittleEndian();

// Depth 500
ByteOrder ByteOrder_blit(ByteOrder x);

// Depth 500
ByteOrder ByteOrder_copy(ByteOrder* pRef);

// Depth 500
void ByteOrder_delete(ByteOrder p);

// Depth 500
int ByteOrder_get_MINUS_tag(ByteOrder *p);

// Depth 500
String ByteOrder_prn(ByteOrder *p);

// Depth 500
String ByteOrder_str(ByteOrder *p);

// Depth 1000

// Depth 500
bool ByteRef__LT_(uint8_t* a, uint8_t* b);

// Depth 500
bool ByteRef__EQ_(uint8_t* a, uint8_t* b);

// Depth 500
bool ByteRef__GT_(uint8_t* a, uint8_t* b);

// Depth 500
String ByteRef_format(String* s, uint8_t* x);

// Depth 500
String ByteRef_prn(uint8_t* x);

// Depth 500
String ByteRef_str(uint8_t* x);

// Depth 1000

// Depth 500
bool Char_alpha_QMARK_(Char c);

// Depth 500
bool Char_alphanum_QMARK_(Char c);

// Depth 500
Char Char_blit(Char x);

// Depth 500
int Char_hash(Char* k);

// Depth 500
bool Char_lower_MINUS_case_QMARK_(Char c);

// Depth 500
int Char_meaning(Char* char_MINUS_ref);

// Depth 500
bool Char_num_QMARK_(Char c);

// Depth 500
Char Char_random();

// Depth 500
Char Char_random_MINUS_between(Char a, Char b);

// Depth 500
bool Char_upper_MINUS_case_QMARK_(Char c);

// Depth 500
Char Char_zero();

// Depth 1000

// Depth 500
bool CharRef__LT_(Char* a, Char* b);

// Depth 500
bool CharRef__EQ_(Char* a, Char* b);

// Depth 500
bool CharRef__GT_(Char* a, Char* b);

// Depth 1000

// Depth 500
double Double_add_MINUS_ref(double* x, double* y);

// Depth 500
double Double_blit(double x);

// Depth 500
double Double_clamp__double(double min, double max, double val);

// Depth 500
double Double_dec(double x);

// Depth 500
double Double_e;

// Depth 500
Maybe__double Double_from_MINUS_string(String* s);

// Depth 500
int Double_hash(double* k);

// Depth 500
double Double_inc(double x);

// Depth 500
bool Double_negative_QMARK_(double a);

// Depth 500
double Double_pi;

// Depth 500
bool Double_positive_QMARK_(double a);

// Depth 500
String Double_prn(double x);

// Depth 500
double Double_random();

// Depth 500
double Double_random_MINUS_between(double lower, double upper);

// Depth 500
double Double_sign(double x);

// Depth 500
double Double_zero();

// Depth 1000

// Depth 500
bool DoubleRef__LT_(double* a, double* b);

// Depth 500
bool DoubleRef__EQ_(double* a, double* b);

// Depth 500
bool DoubleRef__GT_(double* a, double* b);

// Depth 500
String DoubleRef_format(String* s, double* x);

// Depth 500
String DoubleRef_prn(double* x);

// Depth 500
String DoubleRef_str(double* x);

// Depth 1000

// Depth 500
float Float_add_MINUS_ref(float* x, float* y);

// Depth 500
float Float_blit(float x);

// Depth 500
float Float_clamp__float(float min, float max, float val);

// Depth 500
float Float_dec(float x);

// Depth 500
Maybe__float Float_from_MINUS_string(String* s);

// Depth 500
int Float_hash(float* k);

// Depth 500
float Float_inc(float x);

// Depth 500
bool Float_negative_QMARK_(float a);

// Depth 500
float Float_pi;

// Depth 500
bool Float_positive_QMARK_(float a);

// Depth 500
String Float_prn(float x);

// Depth 500
float Float_random();

// Depth 500
float Float_random_MINUS_between(float lower, float upper);

// Depth 500
float Float_sign(float x);

// Depth 500
float Float_zero();

// Depth 1000

// Depth 500
bool FloatRef__LT_(float* a, float* b);

// Depth 500
bool FloatRef__EQ_(float* a, float* b);

// Depth 500
bool FloatRef__GT_(float* a, float* b);

// Depth 500
String FloatRef_format(String* s, float* x);

// Depth 500
String FloatRef_prn(float* x);

// Depth 500
String FloatRef_str(float* x);

// Depth 1000

// Depth 500
void Function_delete__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__Array__uint8_t_MUL__Uint16 (Lambda f);

// Depth 500
void Function_delete__Array__uint8_t_MUL__Uint32 (Lambda f);

// Depth 500
void Function_delete__Array__uint8_t_MUL__Uint64 (Lambda f);

// Depth 500
void Function_delete__Long_Uint32 (Lambda f);

// Depth 500
void Function_delete__Long_Uint64 (Lambda f);

// Depth 500
void Function_delete__PatternMatchResult_MUL__String (Lambda f);

// Depth 500
void Function_delete__PatternMatchResult_MUL__int (Lambda f);

// Depth 500
void Function_delete__String_MUL__bool (Lambda f);

// Depth 500
void Function_delete__Uint16_MUL__Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__Uint32_MUL__Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__Uint64_MUL__Array__uint8_t (Lambda f);

// Depth 500
void Function_delete__int_int (Lambda f);

// Depth 500
void Function_delete__int_int_MUL__int (Lambda f);

// Depth 500
void Function_delete__uint8_t_MUL__String (Lambda f);

// Depth 500
void Function_delete__uint8_t_uint8_t (Lambda f);

// Depth 1000

// Depth 500
int Heap_lchild(int i);

// Depth 500
int Heap_parent(int i);

// Depth 500
int Heap_rchild(int i);

// Depth 1000

// Depth 500
Result__bool_String IO_append_MINUS_file(String* content, String* file_MINUS_name);

// Depth 500
Result__Char_String IO_fgetc(FILE* file);

// Depth 500
Maybe__String IO_getenv(String* s);

// Depth 500
Result__FILE_MUL__String IO_open_MINUS_file(String* filename, String* mode);

// Depth 500
Result__String_String IO_read_MINUS__GT_EOF(String* filename);

// Depth 500
Result__String_String IO_read_MINUS_file(String* filename);

// Depth 500
Result__bool_String IO_write_MINUS_file(String* content, String* file_MINUS_name);

// Depth 1000

// Depth 500
void IO_Raw_fclose_BANG_(FILE* file);

// Depth 500
void IO_Raw_fflush_BANG_(FILE* file);

// Depth 500
FILE* IO_Raw_fopen(String* pathname, String* mode);

// Depth 500
int IO_Raw_fread(String* file_MINUS_name, int item_MINUS_size, int items_MINUS_count, FILE* file);

// Depth 500
int IO_Raw_fwrite(String* data, int item_MINUS_size, int items_MINUS_count, FILE* file);

// Depth 500
void IO_Raw_fwrite_BANG_(String* data, int item_MINUS_size, int items_MINUS_count, FILE* file);

// Depth 500
int IO_Raw_unlink(String* file_MINUS_name);

// Depth 500
void IO_Raw_unlink_BANG_(String* file_MINUS_name);

// Depth 1000

// Depth 500
int Int_add_MINUS_ref(int* x, int* y);

// Depth 500
int Int_blit(int x);

// Depth 500
bool Int_even_QMARK_(int a);

// Depth 500
int Int_from_MINUS_int(int a);

// Depth 500
Maybe__int Int_from_MINUS_string(String* s);

// Depth 500
int Int_hash(int* k);

// Depth 500
bool Int_negative_QMARK_(int a);

// Depth 500
bool Int_odd_QMARK_(int a);

// Depth 500
int Int_positive_MINUS_mod(int k, int n);

// Depth 500
bool Int_positive_QMARK_(int a);

// Depth 500
int Int_pow(int x, int y);

// Depth 500
String Int_prn(int x);

// Depth 500
int Int_random();

// Depth 500
int Int_random_MINUS_between(int lower, int upper);

// Depth 500
int Int_sign(int n);

// Depth 500
int Int_to_MINUS_int(int a);

// Depth 500
int Int_zero();

// Depth 1000

// Depth 500
Int16 Int16_blit(Int16 x);

// Depth 500
int Int16_hash(Int16* k);

// Depth 500
String Int16_prn(Int16 a);

// Depth 500
Int16 Int16_zero();

// Depth 1000

// Depth 500
bool Int16Extra__EQ_(Int16* a, Int16* b);

// Depth 500
String Int16Extra_prn(Int16* a);

// Depth 500
String Int16Extra_str(Int16* a);

// Depth 1000

// Depth 500
Int32 Int32_blit(Int32 x);

// Depth 500
int Int32_hash(Int32* k);

// Depth 500
String Int32_prn(Int32 a);

// Depth 500
Int32 Int32_zero();

// Depth 1000

// Depth 500
bool Int32Extra__EQ_(Int32* a, Int32* b);

// Depth 500
String Int32Extra_prn(Int32* a);

// Depth 500
String Int32Extra_str(Int32* a);

// Depth 1000

// Depth 500
Int64 Int64_blit(Int64 x);

// Depth 500
int Int64_hash(Int64* k);

// Depth 500
String Int64_prn(Int64 a);

// Depth 500
Int64 Int64_zero();

// Depth 1000

// Depth 500
bool Int64Extra__EQ_(Int64* a, Int64* b);

// Depth 500
String Int64Extra_prn(Int64* a);

// Depth 500
String Int64Extra_str(Int64* a);

// Depth 1000

// Depth 500
Int8 Int8_blit(Int8 x);

// Depth 500
int Int8_hash(Int8* k);

// Depth 500
String Int8_prn(Int8 a);

// Depth 500
Int8 Int8_zero();

// Depth 1000

// Depth 500
bool Int8Extra__EQ_(Int8* a, Int8* b);

// Depth 500
String Int8Extra_prn(Int8* a);

// Depth 500
String Int8Extra_str(Int8* a);

// Depth 1000

// Depth 500
bool IntRef__LT_(int* a, int* b);

// Depth 500
bool IntRef__EQ_(int* a, int* b);

// Depth 500
bool IntRef__GT_(int* a, int* b);

// Depth 500
String IntRef_format(String* s, int* x);

// Depth 500
String IntRef_prn(int* x);

// Depth 500
String IntRef_str(int* x);

// Depth 1000

// Depth 500
Long Long_add_MINUS_ref(Long* x, Long* y);

// Depth 500
Long Long_blit(Long x);

// Depth 500
bool Long_even_QMARK_(Long a);

// Depth 500
Maybe__Long Long_from_MINUS_string(String* s);

// Depth 500
int Long_hash(Long* k);

// Depth 500
bool Long_negative_QMARK_(Long a);

// Depth 500
bool Long_odd_QMARK_(Long a);

// Depth 500
bool Long_positive_QMARK_(Long a);

// Depth 500
String Long_prn(Long x);

// Depth 500
Long Long_random();

// Depth 500
Long Long_random_MINUS_between(Long lower, Long upper);

// Depth 500
Long Long_sign(Long n);

// Depth 500
Long Long_zero();

// Depth 1000

// Depth 500
bool LongRef__LT_(Long* a, Long* b);

// Depth 500
bool LongRef__EQ_(Long* a, Long* b);

// Depth 500
bool LongRef__GT_(Long* a, Long* b);

// Depth 500
String LongRef_format(String* s, Long* x);

// Depth 500
String LongRef_prn(Long* x);

// Depth 500
String LongRef_str(Long* x);

// Depth 1000

// Depth 500
int Map_dflt_MINUS_len;

// Depth 500
int Map_max_MINUS_load;

// Depth 500
int Map_min_MINUS_load;

// Depth 1000

// Depth 500
Maybe__Long Maybe_Just__Long(Long member0);

// Depth 500
Maybe__String Maybe_Just__String(String member0);

// Depth 500
Maybe__Uint16 Maybe_Just__Uint16(Uint16 member0);

// Depth 500
Maybe__Uint32 Maybe_Just__Uint32(Uint32 member0);

// Depth 500
Maybe__Uint64 Maybe_Just__Uint64(Uint64 member0);

// Depth 500
Maybe__WGPURenderTexture_MUL_ Maybe_Just__WGPURenderTexture_MUL_(WGPURenderTexture* member0);

// Depth 500
Maybe__double Maybe_Just__double(double member0);

// Depth 500
Maybe__float Maybe_Just__float(float member0);

// Depth 500
Maybe__int Maybe_Just__int(int member0);

// Depth 500
Maybe__uint8_t Maybe_Just__uint8_t(uint8_t member0);

// Depth 500
Maybe__Long Maybe_Nothing__Long();

// Depth 500
Maybe__String Maybe_Nothing__String();

// Depth 500
Maybe__Uint16 Maybe_Nothing__Uint16();

// Depth 500
Maybe__Uint32 Maybe_Nothing__Uint32();

// Depth 500
Maybe__Uint64 Maybe_Nothing__Uint64();

// Depth 500
Maybe__WGPURenderTexture_MUL_ Maybe_Nothing__WGPURenderTexture_MUL_();

// Depth 500
Maybe__double Maybe_Nothing__double();

// Depth 500
Maybe__float Maybe_Nothing__float();

// Depth 500
Maybe__int Maybe_Nothing__int();

// Depth 500
Maybe__uint8_t Maybe_Nothing__uint8_t();

// Depth 500
void Maybe_delete__Long(Maybe__Long p);

// Depth 500
void Maybe_delete__String(Maybe__String p);

// Depth 500
void Maybe_delete__Uint16(Maybe__Uint16 p);

// Depth 500
void Maybe_delete__Uint32(Maybe__Uint32 p);

// Depth 500
void Maybe_delete__Uint64(Maybe__Uint64 p);

// Depth 500
void Maybe_delete__WGPURenderTexture_MUL_(Maybe__WGPURenderTexture_MUL_ p);

// Depth 500
void Maybe_delete__double(Maybe__double p);

// Depth 500
void Maybe_delete__float(Maybe__float p);

// Depth 500
void Maybe_delete__int(Maybe__int p);

// Depth 500
void Maybe_delete__uint8_t(Maybe__uint8_t p);

// Depth 500
String Maybe_from__String(Maybe__String a, String dflt);

// Depth 500
String Maybe_unsafe_MINUS_from__String(Maybe__String a);

// Depth 1000

// Depth 500
Opaque Opaque_copy(Opaque* pRef);

// Depth 500
void Opaque_delete(Opaque p);

// Depth 500
int Opaque_get_MINUS_tag(Opaque *p);

// Depth 500
String Opaque_prn(Opaque *p);

// Depth 500
String Opaque_str(Opaque *p);

// Depth 1000

// Depth 500
OrbitCam OrbitCam_copy(OrbitCam* pRef);

// Depth 500
void OrbitCam_delete(OrbitCam p);

// Depth 500
float* OrbitCam_dist(OrbitCam* p);

// Depth 500
bool* OrbitCam_dragging(OrbitCam* p);

// Depth 500
float OrbitCam_fcos(float x);

// Depth 500
float OrbitCam_fsin(float x);

// Depth 500
float* OrbitCam_fx(OrbitCam* p);

// Depth 500
float* OrbitCam_fy(OrbitCam* p);

// Depth 500
float* OrbitCam_fz(OrbitCam* p);

// Depth 500
float* OrbitCam_grid_MINUS_n(OrbitCam* p);

// Depth 500
OrbitCam OrbitCam_init(float yaw, float pitch, float dist, float tx, float ty, float tz, bool dragging, bool panning, double prev_MINUS_mx, double prev_MINUS_my, bool prev_MINUS_lmb, bool prev_MINUS_rmb, float px, float py, float pz, float fx, float fy, float fz, float rx, float ry, float rz, float poke_MINUS_x, float poke_MINUS_y, float poke_MINUS_z, float poke_MINUS_act, float grid_MINUS_n);

// Depth 500
OrbitCam OrbitCam_make();

// Depth 500
bool* OrbitCam_panning(OrbitCam* p);

// Depth 500
float* OrbitCam_pitch(OrbitCam* p);

// Depth 500
float* OrbitCam_poke_MINUS_act(OrbitCam* p);

// Depth 500
float* OrbitCam_poke_MINUS_x(OrbitCam* p);

// Depth 500
float* OrbitCam_poke_MINUS_y(OrbitCam* p);

// Depth 500
float* OrbitCam_poke_MINUS_z(OrbitCam* p);

// Depth 500
bool* OrbitCam_prev_MINUS_lmb(OrbitCam* p);

// Depth 500
double* OrbitCam_prev_MINUS_mx(OrbitCam* p);

// Depth 500
double* OrbitCam_prev_MINUS_my(OrbitCam* p);

// Depth 500
bool* OrbitCam_prev_MINUS_rmb(OrbitCam* p);

// Depth 500
String OrbitCam_prn(OrbitCam *p);

// Depth 500
float* OrbitCam_px(OrbitCam* p);

// Depth 500
float* OrbitCam_py(OrbitCam* p);

// Depth 500
float* OrbitCam_pz(OrbitCam* p);

// Depth 500
float* OrbitCam_rx(OrbitCam* p);

// Depth 500
float* OrbitCam_ry(OrbitCam* p);

// Depth 500
float* OrbitCam_rz(OrbitCam* p);

// Depth 500
OrbitCam OrbitCam_set_MINUS_dist(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_dist_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_dragging(OrbitCam p, bool newValue);

// Depth 500
void OrbitCam_set_MINUS_dragging_BANG_(OrbitCam* pRef, bool newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_fx(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_fx_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_fy(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_fy_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_fz(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_fz_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_grid_MINUS_n(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_grid_MINUS_n_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_panning(OrbitCam p, bool newValue);

// Depth 500
void OrbitCam_set_MINUS_panning_BANG_(OrbitCam* pRef, bool newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_pitch(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_pitch_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_poke_MINUS_act(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_poke_MINUS_act_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_poke_MINUS_x(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_poke_MINUS_x_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_poke_MINUS_y(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_poke_MINUS_y_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_poke_MINUS_z(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_poke_MINUS_z_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_prev_MINUS_lmb(OrbitCam p, bool newValue);

// Depth 500
void OrbitCam_set_MINUS_prev_MINUS_lmb_BANG_(OrbitCam* pRef, bool newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_prev_MINUS_mx(OrbitCam p, double newValue);

// Depth 500
void OrbitCam_set_MINUS_prev_MINUS_mx_BANG_(OrbitCam* pRef, double newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_prev_MINUS_my(OrbitCam p, double newValue);

// Depth 500
void OrbitCam_set_MINUS_prev_MINUS_my_BANG_(OrbitCam* pRef, double newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_prev_MINUS_rmb(OrbitCam p, bool newValue);

// Depth 500
void OrbitCam_set_MINUS_prev_MINUS_rmb_BANG_(OrbitCam* pRef, bool newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_px(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_px_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_py(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_py_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_pz(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_pz_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_rx(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_rx_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_ry(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_ry_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_rz(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_rz_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_tx(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_tx_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_ty(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_ty_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_tz(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_tz_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
OrbitCam OrbitCam_set_MINUS_yaw(OrbitCam p, float newValue);

// Depth 500
void OrbitCam_set_MINUS_yaw_BANG_(OrbitCam* pRef, float newValue);

// Depth 500
String OrbitCam_str(OrbitCam *p);

// Depth 500
float* OrbitCam_tx(OrbitCam* p);

// Depth 500
float* OrbitCam_ty(OrbitCam* p);

// Depth 500
float* OrbitCam_tz(OrbitCam* p);

// Depth 500
void OrbitCam_update_BANG_(OrbitCam* cam, float cur_MINUS_gn, double mx, double my, bool lmb, bool rmb, bool mmb, bool shift_MINUS_down, bool alt_MINUS_down, int auto_MINUS_spin, int recenter, float wheel, float fdt, int width, int height);

// Depth 500
OrbitCam OrbitCam_update_MINUS_dist(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_dragging(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_fx(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_fy(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_fz(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_grid_MINUS_n(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_panning(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_pitch(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_poke_MINUS_act(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_poke_MINUS_x(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_poke_MINUS_y(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_poke_MINUS_z(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_prev_MINUS_lmb(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_prev_MINUS_mx(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_prev_MINUS_my(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_prev_MINUS_rmb(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_px(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_py(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_pz(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_rx(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_ry(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_rz(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_tx(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_ty(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_tz(OrbitCam p, Lambda *updater);

// Depth 500
OrbitCam OrbitCam_update_MINUS_yaw(OrbitCam p, Lambda *updater);

// Depth 500
float* OrbitCam_yaw(OrbitCam* p);

// Depth 1000

// Depth 500
Array__Uint16* Pair_a__Array__Uint16_int(Pair__Array__Uint16_int* p);

// Depth 500
Array__Uint32* Pair_a__Array__Uint32_int(Pair__Array__Uint32_int* p);

// Depth 500
Array__Uint64* Pair_a__Array__Uint64_int(Pair__Array__Uint64_int* p);

// Depth 500
int* Pair_b__Array__Uint16_int(Pair__Array__Uint16_int* p);

// Depth 500
int* Pair_b__Array__Uint32_int(Pair__Array__Uint32_int* p);

// Depth 500
int* Pair_b__Array__Uint64_int(Pair__Array__Uint64_int* p);

// Depth 500
void Pair_delete__Array__Uint16_int(Pair__Array__Uint16_int p);

// Depth 500
void Pair_delete__Array__Uint32_int(Pair__Array__Uint32_int p);

// Depth 500
void Pair_delete__Array__Uint64_int(Pair__Array__Uint64_int p);

// Depth 500
Pair__Array__Uint16_int Pair_init__Array__Uint16_int(Array__Uint16 a, int b);

// Depth 500
Pair__Array__Uint32_int Pair_init__Array__Uint32_int(Array__Uint32 a, int b);

// Depth 500
Pair__Array__Uint64_int Pair_init__Array__Uint64_int(Array__Uint64 a, int b);

// Depth 1000

// Depth 500
int Pattern__Lambda_find_MINUS_all_15_env(PatternMatchResult* m);

// Depth 500
String Pattern__Lambda_global_MINUS_match_MINUS_str_16_env(void *_env_raw, PatternMatchResult* m);

// Depth 500
Maybe__String Pattern_extract(PatternMatchResult* match_MINUS_res, String* data);

// Depth 500
int Pattern_find(Pattern* pattern, String* data);

// Depth 500
Array__int Pattern_find_MINUS_all(Pattern* pattern, String* data);

// Depth 500
Array__PatternMatchResult Pattern_find_MINUS_all_MINUS_matches(Pattern* pattern, String* data);

// Depth 500
Pattern Pattern_from_MINUS_chars(Array__Char* chars);

// Depth 500
Array__String Pattern_global_MINUS_match_MINUS_str(Pattern* pattern, String* data);

// Depth 500
PatternMatchResult Pattern_match(Pattern* pattern, String* data);

// Depth 500
String Pattern_match_MINUS_str(Pattern* pattern, String* data);

// Depth 500
bool Pattern_matches_QMARK_(Pattern* pat, String* s);

// Depth 500
bool Pattern_non_MINUS_match_QMARK_(PatternMatchResult* match_MINUS_res);

// Depth 500
Array__String Pattern_split(Pattern* p, String* s);

// Depth 1000

// Depth 500
int* Pattern_MatchResult_end(PatternMatchResult* p);

// Depth 500
PatternMatchResult Pattern_MatchResult_init(int start, int end);

// Depth 500
String Pattern_MatchResult_prn(PatternMatchResult *p);

// Depth 500
String Pattern_MatchResult_ref_MINUS_str(PatternMatchResult* ref_MINUS_matchres);

// Depth 500
PatternMatchResult Pattern_MatchResult_set_MINUS_end(PatternMatchResult p, int newValue);

// Depth 500
void Pattern_MatchResult_set_MINUS_end_BANG_(PatternMatchResult* pRef, int newValue);

// Depth 500
PatternMatchResult Pattern_MatchResult_set_MINUS_start(PatternMatchResult p, int newValue);

// Depth 500
void Pattern_MatchResult_set_MINUS_start_BANG_(PatternMatchResult* pRef, int newValue);

// Depth 500
int* Pattern_MatchResult_start(PatternMatchResult* p);

// Depth 500
String Pattern_MatchResult_str(PatternMatchResult matchres);

// Depth 500
PatternMatchResult Pattern_MatchResult_update_MINUS_end(PatternMatchResult p, Lambda *updater);

// Depth 500
PatternMatchResult Pattern_MatchResult_update_MINUS_start(PatternMatchResult p, Lambda *updater);

// Depth 1000

// Depth 500
CAGPU* Pointer_copy__CAGPU (CAGPU** ptrRef);

// Depth 500
GLFWwindow* Pointer_copy__GLFWwindow (GLFWwindow** ptrRef);

// Depth 500
WGPUContext* Pointer_copy__WGPUContext (WGPUContext** ptrRef);

// Depth 500
WGPURenderSurface* Pointer_copy__WGPURenderSurface (WGPURenderSurface** ptrRef);

// Depth 500
bool Pointer_eq__CAGPU(CAGPU *p1, CAGPU *p2);

// Depth 500
bool Pointer_eq__CChar(CChar *p1, CChar *p2);

// Depth 500
bool Pointer_eq__FILE(FILE *p1, FILE *p2);

// Depth 500
bool Pointer_eq__GLFWwindow(GLFWwindow *p1, GLFWwindow *p2);

// Depth 500
bool Pointer_eq__WGPUContext(WGPUContext *p1, WGPUContext *p2);

// Depth 500
String Pointer_prn__CAGPU(CAGPU* a);

// Depth 500
String Pointer_prn__GLFWwindow(GLFWwindow* a);

// Depth 500
String Pointer_prn__WGPUContext(WGPUContext* a);

// Depth 500
String Pointer_prn__WGPURenderSurface(WGPURenderSurface* a);

// Depth 1000

// Depth 500
bool Random__;

// Depth 500
double Random_a;

// Depth 500
double Random_c;

// Depth 500
bool Random_gen_MINUS_seed_MINUS_at_MINUS_startup_QMARK_();

// Depth 500
double Random_m;

// Depth 500
double Random_random();

// Depth 500
double Random_s;

// Depth 500
void Random_seed();

// Depth 500
void Random_seed_MINUS_from(double new_MINUS_seed);

// Depth 1000

// Depth 500
bool RefBool__EQ_(bool* a, bool* b);

// Depth 1000

// Depth 500
Result__Uint16_Array__uint8_t Result_Error__Array__uint8_t_Uint16(Array__uint8_t member0);

// Depth 500
Result__Uint32_Array__uint8_t Result_Error__Array__uint8_t_Uint32(Array__uint8_t member0);

// Depth 500
Result__Uint64_Array__uint8_t Result_Error__Array__uint8_t_Uint64(Array__uint8_t member0);

// Depth 500
Result__Char_String Result_Error__String_Char(String member0);

// Depth 500
Result__FILE_MUL__String Result_Error__String_FILE_MUL_(String member0);

// Depth 500
Result__String_String Result_Error__String_String(String member0);

// Depth 500
Result__WGPUBindGroup_String Result_Error__String_WGPUBindGroup(String member0);

// Depth 500
Result__WGPUBuffer_String Result_Error__String_WGPUBuffer(String member0);

// Depth 500
Result__WGPUComputePipeline_String Result_Error__String_WGPUComputePipeline(String member0);

// Depth 500
Result__WGPUContext_MUL__String Result_Error__String_WGPUContext_MUL_(String member0);

// Depth 500
Result__WGPUDepthTexture_MUL__String Result_Error__String_WGPUDepthTexture_MUL_(String member0);

// Depth 500
Result__WGPUFrameState_MUL__String Result_Error__String_WGPUFrameState_MUL_(String member0);

// Depth 500
Result__WGPUGeomPipelineWrapper_MUL__String Result_Error__String_WGPUGeomPipelineWrapper_MUL_(String member0);

// Depth 500
Result__WGPUIndexBufferWrapper_MUL__String Result_Error__String_WGPUIndexBufferWrapper_MUL_(String member0);

// Depth 500
Result__WGPURenderPipelineWrapper_MUL__String Result_Error__String_WGPURenderPipelineWrapper_MUL_(String member0);

// Depth 500
Result__WGPURenderSurface_MUL__String Result_Error__String_WGPURenderSurface_MUL_(String member0);

// Depth 500
Result__WGPURenderTexture_MUL__String Result_Error__String_WGPURenderTexture_MUL_(String member0);

// Depth 500
Result__WGPUSampler_String Result_Error__String_WGPUSampler(String member0);

// Depth 500
Result__WGPUUniformBufferWrapper_MUL__String Result_Error__String_WGPUUniformBufferWrapper_MUL_(String member0);

// Depth 500
Result__WGPUVertexBufferWrapper_MUL__String Result_Error__String_WGPUVertexBufferWrapper_MUL_(String member0);

// Depth 500
Result__bool_String Result_Error__String_bool(String member0);

// Depth 500
Result__Array__Uint16_int Result_Error__int_Array__Uint16(int member0);

// Depth 500
Result__Array__Uint32_int Result_Error__int_Array__Uint32(int member0);

// Depth 500
Result__Array__Uint64_int Result_Error__int_Array__Uint64(int member0);

// Depth 500
Result__Array__Uint16_int Result_Success__Array__Uint16_int(Array__Uint16 member0);

// Depth 500
Result__Array__Uint32_int Result_Success__Array__Uint32_int(Array__Uint32 member0);

// Depth 500
Result__Array__Uint64_int Result_Success__Array__Uint64_int(Array__Uint64 member0);

// Depth 500
Result__Char_String Result_Success__Char_String(Char member0);

// Depth 500
Result__FILE_MUL__String Result_Success__FILE_MUL__String(FILE* member0);

// Depth 500
Result__String_String Result_Success__String_String(String member0);

// Depth 500
Result__Uint16_Array__uint8_t Result_Success__Uint16_Array__uint8_t(Uint16 member0);

// Depth 500
Result__Uint32_Array__uint8_t Result_Success__Uint32_Array__uint8_t(Uint32 member0);

// Depth 500
Result__Uint64_Array__uint8_t Result_Success__Uint64_Array__uint8_t(Uint64 member0);

// Depth 500
Result__WGPUBindGroup_String Result_Success__WGPUBindGroup_String(WGPUBindGroup member0);

// Depth 500
Result__WGPUBuffer_String Result_Success__WGPUBuffer_String(WGPUBuffer member0);

// Depth 500
Result__WGPUComputePipeline_String Result_Success__WGPUComputePipeline_String(WGPUComputePipeline member0);

// Depth 500
Result__WGPUContext_MUL__String Result_Success__WGPUContext_MUL__String(WGPUContext* member0);

// Depth 500
Result__WGPUDepthTexture_MUL__String Result_Success__WGPUDepthTexture_MUL__String(WGPUDepthTexture* member0);

// Depth 500
Result__WGPUFrameState_MUL__String Result_Success__WGPUFrameState_MUL__String(WGPUFrameState* member0);

// Depth 500
Result__WGPUGeomPipelineWrapper_MUL__String Result_Success__WGPUGeomPipelineWrapper_MUL__String(WGPUGeomPipelineWrapper* member0);

// Depth 500
Result__WGPUIndexBufferWrapper_MUL__String Result_Success__WGPUIndexBufferWrapper_MUL__String(WGPUIndexBufferWrapper* member0);

// Depth 500
Result__WGPURenderPipelineWrapper_MUL__String Result_Success__WGPURenderPipelineWrapper_MUL__String(WGPURenderPipelineWrapper* member0);

// Depth 500
Result__WGPURenderSurface_MUL__String Result_Success__WGPURenderSurface_MUL__String(WGPURenderSurface* member0);

// Depth 500
Result__WGPURenderTexture_MUL__String Result_Success__WGPURenderTexture_MUL__String(WGPURenderTexture* member0);

// Depth 500
Result__WGPUSampler_String Result_Success__WGPUSampler_String(WGPUSampler member0);

// Depth 500
Result__WGPUUniformBufferWrapper_MUL__String Result_Success__WGPUUniformBufferWrapper_MUL__String(WGPUUniformBufferWrapper* member0);

// Depth 500
Result__WGPUVertexBufferWrapper_MUL__String Result_Success__WGPUVertexBufferWrapper_MUL__String(WGPUVertexBufferWrapper* member0);

// Depth 500
Result__bool_String Result_Success__bool_String(bool member0);

// Depth 500
Result__Uint16_Array__uint8_t Result_copy__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* pRef);

// Depth 500
Result__Uint32_Array__uint8_t Result_copy__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* pRef);

// Depth 500
Result__Uint64_Array__uint8_t Result_copy__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* pRef);

// Depth 500
void Result_delete__Array__Uint16_int(Result__Array__Uint16_int p);

// Depth 500
void Result_delete__Array__Uint32_int(Result__Array__Uint32_int p);

// Depth 500
void Result_delete__Array__Uint64_int(Result__Array__Uint64_int p);

// Depth 500
void Result_delete__Char_String(Result__Char_String p);

// Depth 500
void Result_delete__FILE_MUL__String(Result__FILE_MUL__String p);

// Depth 500
void Result_delete__String_String(Result__String_String p);

// Depth 500
void Result_delete__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t p);

// Depth 500
void Result_delete__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t p);

// Depth 500
void Result_delete__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t p);

// Depth 500
void Result_delete__WGPUBindGroup_String(Result__WGPUBindGroup_String p);

// Depth 500
void Result_delete__WGPUBuffer_String(Result__WGPUBuffer_String p);

// Depth 500
void Result_delete__WGPUComputePipeline_String(Result__WGPUComputePipeline_String p);

// Depth 500
void Result_delete__WGPUContext_MUL__String(Result__WGPUContext_MUL__String p);

// Depth 500
void Result_delete__WGPUDepthTexture_MUL__String(Result__WGPUDepthTexture_MUL__String p);

// Depth 500
void Result_delete__WGPUFrameState_MUL__String(Result__WGPUFrameState_MUL__String p);

// Depth 500
void Result_delete__WGPUGeomPipelineWrapper_MUL__String(Result__WGPUGeomPipelineWrapper_MUL__String p);

// Depth 500
void Result_delete__WGPUIndexBufferWrapper_MUL__String(Result__WGPUIndexBufferWrapper_MUL__String p);

// Depth 500
void Result_delete__WGPURenderPipelineWrapper_MUL__String(Result__WGPURenderPipelineWrapper_MUL__String p);

// Depth 500
void Result_delete__WGPURenderSurface_MUL__String(Result__WGPURenderSurface_MUL__String p);

// Depth 500
void Result_delete__WGPURenderTexture_MUL__String(Result__WGPURenderTexture_MUL__String p);

// Depth 500
void Result_delete__WGPUSampler_String(Result__WGPUSampler_String p);

// Depth 500
void Result_delete__WGPUUniformBufferWrapper_MUL__String(Result__WGPUUniformBufferWrapper_MUL__String p);

// Depth 500
void Result_delete__WGPUVertexBufferWrapper_MUL__String(Result__WGPUVertexBufferWrapper_MUL__String p);

// Depth 500
void Result_delete__bool_String(Result__bool_String p);

// Depth 500
bool Result_error_QMARK___FILE_MUL__String(Result__FILE_MUL__String* a);

// Depth 500
bool Result_error_QMARK___Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* a);

// Depth 500
bool Result_error_QMARK___Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* a);

// Depth 500
bool Result_error_QMARK___Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* a);

// Depth 500
Array__uint8_t Result_from_MINUS_error__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t a, Array__uint8_t dflt);

// Depth 500
Array__uint8_t Result_from_MINUS_error__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t a, Array__uint8_t dflt);

// Depth 500
Array__uint8_t Result_from_MINUS_error__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t a, Array__uint8_t dflt);

// Depth 500
bool Result_success_QMARK___Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* a);

// Depth 500
bool Result_success_QMARK___Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* a);

// Depth 500
bool Result_success_QMARK___Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* a);

// Depth 500
String Result_unsafe_MINUS_from_MINUS_error__FILE_MUL__String(Result__FILE_MUL__String a);

// Depth 500
FILE* Result_unsafe_MINUS_from_MINUS_success__FILE_MUL__String(Result__FILE_MUL__String a);

// Depth 500
Uint16 Result_unwrap_MINUS_or_MINUS_zero__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t a);

// Depth 500
Uint32 Result_unwrap_MINUS_or_MINUS_zero__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t a);

// Depth 500
Uint64 Result_unwrap_MINUS_or_MINUS_zero__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t a);

// Depth 1000

// Depth 500
int Set_dflt_MINUS_len;

// Depth 500
int Set_max_MINUS_load;

// Depth 500
int Set_min_MINUS_load;

// Depth 1000

// Depth 500
String ShadersBricks_bm_MINUS_op_MINUS_wgsl();

// Depth 500
String ShadersBricks_brick_MINUS_dilate_MINUS_wgsl();

// Depth 500
String ShadersBricks_brick_MINUS_gc_MINUS_wgsl();

// Depth 500
String ShadersBricks_mip_MINUS_down_MINUS_wgsl();

// Depth 500
String ShadersBricks_nav_MINUS_init_MINUS_wgsl();

// Depth 500
String ShadersBricks_nav_MINUS_prep_MINUS_wgsl();

// Depth 500
String ShadersBricks_pack_MINUS_atlas_MINUS_wgsl();

// Depth 500
String ShadersBricks_seed_MINUS_scan_MINUS_wgsl();

// Depth 1000

// Depth 500
String* ShadersCA_clean_MINUS_default_MINUS_sierpinski_MINUS_rule;

// Depth 500
String* ShadersCA_step_MINUS_bindings_MINUS_and_MINUS_sdk;

// Depth 500
String ShadersCA_step_MINUS_default_MINUS_wgsl();

// Depth 500
String ShadersCA_step_MINUS_prefix_MINUS_wgsl();

// Depth 500
String* ShadersCA_step_MINUS_suffix_MINUS_body;

// Depth 500
String ShadersCA_step_MINUS_suffix_MINUS_wgsl();

// Depth 1000

// Depth 500
String* ShadersCommon_header;

// Depth 500
String ShadersCommon_init_MINUS_wgsl();

// Depth 500
String ShadersCommon_poke_MINUS_wgsl();

// Depth 1000

// Depth 500
String ShadersRender_raymarch_MINUS_wgsl();

// Depth 1000

// Depth 500
uint8_t String__Lambda_ascii_MINUS_to_MINUS_lower_14_env(uint8_t c);

// Depth 500
uint8_t String__Lambda_ascii_MINUS_to_MINUS_upper_14_env(uint8_t c);

// Depth 500
bool String__Lambda_words_14_env(String* s);

// Depth 500
bool String_allocated_QMARK_(String* s);

// Depth 500
bool String_alpha_QMARK_(String* s);

// Depth 500
bool String_alphanum_QMARK_(String* s);

// Depth 500
String String_ascii_MINUS_to_MINUS_lower(String* s);

// Depth 500
String String_ascii_MINUS_to_MINUS_upper(String* s);

// Depth 500
String String_chomp(String* s);

// Depth 500
String String_collapse_MINUS_whitespace(String* s);

// Depth 500
String String_concat(Array__String* strings);

// Depth 500
bool String_contains_MINUS_string_QMARK_(String* s, String* needle);

// Depth 500
bool String_contains_QMARK_(String* s, Char c);

// Depth 500
int String_count_MINUS_char(String* s, Char c);

// Depth 500
bool String_empty_QMARK_(String* s);

// Depth 500
bool String_ends_MINUS_with_QMARK_(String* s, String* sub);

// Depth 500
int String_hash(String* k);

// Depth 500
Char String_head(String* s);

// Depth 500
bool String_hex_QMARK_(String* s);

// Depth 500
bool String_in_QMARK_(String* s, String* sub);

// Depth 500
int String_index_MINUS_of(String* s, Char c);

// Depth 500
int String_index_MINUS_of_MINUS_from(String* s, Char c, int i);

// Depth 500
String String_join(String* sep, Array__String* strings);

// Depth 500
String String_join_MINUS_with_MINUS_char(Char sep, Array__String* strings);

// Depth 500
Array__String String_lines(String* s);

// Depth 500
bool String_lower_QMARK_(String* s);

// Depth 500
bool String_num_QMARK_(String* s);

// Depth 500
String String_pad_MINUS_left(int len, Char pad, String* s);

// Depth 500
String String_pad_MINUS_right(int len, Char pad, String* s);

// Depth 500
String String_prefix(String* s, int a);

// Depth 500
String String_random_MINUS_sized(int n);

// Depth 500
String String_repeat(int n, String* inpt);

// Depth 500
String String_reverse(String* s);

// Depth 500
String String_slice(String* s, int a, int b);

// Depth 500
Array__String String_split_MINUS_by(String* s, Array__Char* separators);

// Depth 500
bool String_starts_MINUS_with_QMARK_(String* s, String* sub);

// Depth 500
String String_suffix(String* s, int b);

// Depth 500
int String_sum_MINUS_length(Array__String* strings);

// Depth 500
String String_trim(String* s);

// Depth 500
String String_trim_MINUS_left(String* s);

// Depth 500
String String_trim_MINUS_right(String* s);

// Depth 500
bool String_upper_QMARK_(String* s);

// Depth 500
Array__String String_words(String* s);

// Depth 500
String String_zero();

// Depth 1000

// Depth 500
bool StringCopy__LT_(String a, String b);

// Depth 500
bool StringCopy__EQ_(String a, String b);

// Depth 500
bool StringCopy__GT_(String a, String b);

// Depth 500
String StringCopy_prn(String s);

// Depth 500
String StringCopy_str(String s);

// Depth 1000

// Depth 500
String System_error_MINUS_text();

// Depth 500
String System_strerror(int error_MINUS_no);

// Depth 1000

// Depth 500
Uint16 Uint16_blit(Uint16 x);

// Depth 500
int Uint16_hash(Uint16* k);

// Depth 500
String Uint16_prn(Uint16 a);

// Depth 500
Uint16 Uint16_zero();

// Depth 1000

// Depth 500
bool Uint16Extra__EQ_(Uint16* a, Uint16* b);

// Depth 500
String Uint16Extra_prn(Uint16* a);

// Depth 500
String Uint16Extra_str(Uint16* a);

// Depth 1000

// Depth 500
Uint32 Uint32_blit(Uint32 x);

// Depth 500
int Uint32_hash(Uint32* k);

// Depth 500
String Uint32_prn(Uint32 a);

// Depth 500
Uint32 Uint32_zero();

// Depth 1000

// Depth 500
bool Uint32Extra__EQ_(Uint32* a, Uint32* b);

// Depth 500
String Uint32Extra_prn(Uint32* a);

// Depth 500
String Uint32Extra_str(Uint32* a);

// Depth 1000

// Depth 500
Uint64 Uint64_blit(Uint64 x);

// Depth 500
int Uint64_hash(Uint64* k);

// Depth 500
String Uint64_prn(Uint64 a);

// Depth 500
Uint64 Uint64_zero();

// Depth 1000

// Depth 500
bool Uint64Extra__EQ_(Uint64* a, Uint64* b);

// Depth 500
String Uint64Extra_prn(Uint64* a);

// Depth 500
String Uint64Extra_str(Uint64* a);

// Depth 1000

// Depth 500
Uint8 Uint8_blit(Uint8 x);

// Depth 500
int Uint8_hash(Uint8* k);

// Depth 500
String Uint8_prn(Uint8 a);

// Depth 500
Uint8 Uint8_zero();

// Depth 1000

// Depth 500
bool Uint8Extra__EQ_(Uint8* a, Uint8* b);

// Depth 500
String Uint8Extra_prn(Uint8* a);

// Depth 500
String Uint8Extra_str(Uint8* a);

// Depth 1000

// Depth 500
bool Unit__EQ_();

// Depth 500
void Unit_copy();

// Depth 500
String Unit_prn();

// Depth 500
void Unit_zero();

// Depth 1000

// Depth 500
bool UnitRef__EQ_();

// Depth 1000

// Depth 500
float* WGPU_array_MINUS__GT_ptr(Array__float* arr);

// Depth 500
WGPUBuffer* WGPU_buffer_MINUS_array_MINUS__GT_ptr(Array__WGPUBuffer* arr);

// Depth 500
Uint64 WGPU_bytes_MINUS_for(int n);

// Depth 500
Result__WGPUBindGroup_String WGPU_create_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUComputePipeline pipeline, Array__WGPUBuffer* bufs);

// Depth 500
Result__WGPUBuffer_String WGPU_create_MINUS_buffer(WGPUContext* ctx, int n);

// Depth 500
Result__WGPUContext_MUL__String WGPU_create_MINUS_context();

// Depth 500
Result__WGPUComputePipeline_String WGPU_create_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* entry);

// Depth 500
void WGPU_free_MINUS_context(WGPUContext* ctx);

// Depth 500
String WGPU_get_MINUS_error();

// Depth 500
Array__float WGPU_read_MINUS_floats(WGPUContext* ctx, WGPUBuffer buf, int n);

// Depth 500
int WGPU_workgroups_MINUS_for(int n);

// Depth 500
void WGPU_write_MINUS_floats(WGPUContext* ctx, WGPUBuffer buf, Array__float* arr);

// Depth 500
void WGPU_write_MINUS_floats_MINUS_offset(WGPUContext* ctx, WGPUBuffer buf, Long offset, Array__float* arr);

// Depth 1000

// Depth 500
WGPUBindGroup WGPUBindGroup_copy(WGPUBindGroup* bg);

// Depth 500
String WGPUBindGroup_prn(WGPUBindGroup bg);

// Depth 500
String WGPUBindGroup_str(WGPUBindGroup* bg);

// Depth 1000

// Depth 500
WGPUBuffer WGPUBuffer_copy(WGPUBuffer* b);

// Depth 500
String WGPUBuffer_prn(WGPUBuffer b);

// Depth 500
String WGPUBuffer_str(WGPUBuffer* b);

// Depth 1000

// Depth 500
WGPUComputePipeline WGPUComputePipeline_copy(WGPUComputePipeline* p);

// Depth 500
String WGPUComputePipeline_prn(WGPUComputePipeline p);

// Depth 500
String WGPUComputePipeline_str(WGPUComputePipeline* p);

// Depth 1000

// Depth 500
WGPUDepthTexture WGPUDepthTexture_copy(WGPUDepthTexture* d);

// Depth 500
String WGPUDepthTexture_prn(WGPUDepthTexture d);

// Depth 500
String WGPUDepthTexture_str(WGPUDepthTexture* d);

// Depth 1000

// Depth 500
WGPUGeomPipelineWrapper WGPUGeomPipelineWrapper_copy(WGPUGeomPipelineWrapper* p);

// Depth 500
String WGPUGeomPipelineWrapper_prn(WGPUGeomPipelineWrapper p);

// Depth 500
String WGPUGeomPipelineWrapper_str(WGPUGeomPipelineWrapper* p);

// Depth 1000

// Depth 500
WGPUIndexBufferWrapper WGPUIndexBufferWrapper_copy(WGPUIndexBufferWrapper* i);

// Depth 500
String WGPUIndexBufferWrapper_prn(WGPUIndexBufferWrapper i);

// Depth 500
String WGPUIndexBufferWrapper_str(WGPUIndexBufferWrapper* i);

// Depth 1000

// Depth 500
uint32_t* WGPURender_array_MINUS__GT_uint32ptr(Array__int* arr);

// Depth 500
Result__WGPUFrameState_MUL__String WGPURender_begin_MINUS_frame(WGPURenderSurface* surface, WGPUContext* ctx);

// Depth 500
void WGPURender_copy_MINUS_buffer_MINUS_subregion_MINUS_to_MINUS_3d_MINUS_texture(WGPUContext* ctx, WGPUBuffer buffer, Long offset, WGPURenderTexture* rt, int dx, int dy, int dz, int w, int h, int d);

// Depth 500
void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_3d_MINUS_texture(WGPUContext* ctx, WGPUBuffer buffer, WGPURenderTexture* rt, int w, int h, int d);

// Depth 500
void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_3d_MINUS_texture_MINUS_offset(WGPUContext* ctx, WGPUBuffer buffer, WGPURenderTexture* rt, int dx, int dy, int dz, int w, int h, int d);

// Depth 500
void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_buffer(WGPUContext* ctx, WGPUBuffer src_MINUS_buf, WGPUBuffer dst_MINUS_buf, int size_MINUS_bytes);

// Depth 500
Result__WGPURenderTexture_MUL__String WGPURender_create_MINUS_3d_MINUS_texture(WGPUContext* ctx, int width, int height, int depth, String* format);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_composite_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPURenderTexture* terrain_MINUS_color, WGPUDepthTexture* depth_MINUS_tex, WGPURenderTexture* volumetric, WGPUSampler sampler);

// Depth 500
Result__WGPUDepthTexture_MUL__String WGPURender_create_MINUS_depth_MINUS_texture(WGPUContext* ctx, int width, int height);

// Depth 500
Result__WGPUGeomPipelineWrapper_MUL__String WGPURender_create_MINUS_geom_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* vs_MINUS_entry, String* fs_MINUS_entry, String* format, String* topology, int stride);

// Depth 500
Result__WGPUIndexBufferWrapper_MUL__String WGPURender_create_MINUS_index_MINUS_buffer(WGPUContext* ctx, Array__int* data);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_jit_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUComputePipeline pipeline, WGPUBuffer input_MINUS_buf, WGPUBuffer output_MINUS_buf, WGPUBuffer uniform_MINUS_buf, WGPUBuffer chunk_MINUS_info_MINUS_buf, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* voxel_MINUS_tex);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_jit_MINUS_bind_MINUS_group_MINUS_water(WGPUContext* ctx, WGPUComputePipeline pipeline, WGPUBuffer input_MINUS_buf, WGPUBuffer output_MINUS_buf, WGPUBuffer uniform_MINUS_buf, WGPUBuffer chunk_MINUS_info_MINUS_buf, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* voxel_MINUS_tex, WGPURenderTexture* water_MINUS_tex, WGPURenderTexture* gas_MINUS_tex);

// Depth 500
Result__WGPURenderPipelineWrapper_MUL__String WGPURender_create_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* vs_MINUS_entry, String* fs_MINUS_entry, String* format);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_render_MINUS_storage_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf, WGPUUniformBufferWrapper* uniform_MINUS_buffer);

// Depth 500
Result__WGPURenderTexture_MUL__String WGPURender_create_MINUS_render_MINUS_texture(WGPUContext* ctx, int width, int height, String* format);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_render_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUUniformBufferWrapper* uniform_MINUS_buffer);

// Depth 500
Result__WGPUSampler_String WGPURender_create_MINUS_sampler(WGPUContext* ctx);

// Depth 500
Result__WGPUSampler_String WGPURender_create_MINUS_sampler_MINUS_repeat(WGPUContext* ctx);

// Depth 500
Result__WGPUVertexBufferWrapper_MUL__String WGPURender_create_MINUS_storage_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, Array__float* data);

// Depth 500
Result__WGPURenderSurface_MUL__String WGPURender_create_MINUS_surface(WGPUContext* ctx, void* window, int width, int height);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_texture_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPURenderTexture* texture, WGPUSampler sampler);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUGeomPipelineWrapper* geom_MINUS_pipeline, WGPUUniformBufferWrapper* uniform_MINUS_buffer);

// Depth 500
Result__WGPUUniformBufferWrapper_MUL__String WGPURender_create_MINUS_uniform_MINUS_buffer(WGPUContext* ctx, int size);

// Depth 500
Result__WGPUVertexBufferWrapper_MUL__String WGPURender_create_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, Array__float* data);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_voxel_MINUS_render_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf1, WGPUBuffer storage_MINUS_buf2, WGPUUniformBufferWrapper* ub, WGPURenderTexture* voxel_MINUS_tex, WGPUSampler voxel_MINUS_sampler);

// Depth 500
Result__WGPUBindGroup_String WGPURender_create_MINUS_voxel_MINUS_render_MINUS_bind_MINUS_group_MINUS_chunked(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf1, WGPUBuffer storage_MINUS_buf2, WGPUUniformBufferWrapper* ub, WGPURenderTexture* voxel_MINUS_tex, WGPURenderTexture* fields_MINUS_tex, WGPURenderTexture* interaction_MINUS_tex, WGPURenderTexture* water_MINUS_tex, WGPURenderTexture* gas_MINUS_tex, WGPUSampler voxel_MINUS_sampler, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* noise_MINUS_tex, WGPUSampler noise_MINUS_sampler);

// Depth 500
String WGPURender_get_MINUS_error();

// Depth 500
WGPUBindGroupLayout WGPURender_get_MINUS_g_MINUS_bgl(WGPUGeomPipelineWrapper* w);

// Depth 500
WGPURenderPipeline WGPURender_get_MINUS_g_MINUS_pipeline(WGPUGeomPipelineWrapper* w);

// Depth 500
WGPUBindGroupLayout WGPURender_get_MINUS_r_MINUS_bgl(WGPURenderPipelineWrapper* w);

// Depth 500
WGPURenderPipeline WGPURender_get_MINUS_r_MINUS_pipeline(WGPURenderPipelineWrapper* w);

// Depth 500
WGPURenderTexture* WGPURender_null_MINUS_render_MINUS_texture();

// Depth 500
void WGPURender_run_MINUS_geom_MINUS_pass(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target);

// Depth 500
void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_continue(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target);

// Depth 500
void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_indexed(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUIndexBufferWrapper* index_MINUS_buffer, WGPUDepthTexture* depth, Maybe__WGPURenderTexture_MUL_ target);

// Depth 500
void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_overlay(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target);

// Depth 500
void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_overlay_MINUS_viewport(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target, float x, float y, float w, float h);

// Depth 500
void WGPURender_run_MINUS_pass(WGPUFrameState* frame, WGPURenderPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, Maybe__WGPURenderTexture_MUL_ target);

// Depth 500
void WGPURender_run_MINUS_pass_MINUS_viewport(WGPUFrameState* frame, WGPURenderPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, Maybe__WGPURenderTexture_MUL_ target, float x, float y, float w, float h);

// Depth 500
String WGPURender_surface_MINUS_format(WGPURenderSurface* surf);

// Depth 500
void WGPURender_update_MINUS_3d_MINUS_texture_MINUS_subregion_MINUS_floats(WGPUContext* ctx, WGPURenderTexture* rt, int offsetX, int offsetY, int offsetZ, int sizeX, int sizeY, int sizeZ, Array__float* data);

// Depth 500
void WGPURender_update_MINUS_uniform_MINUS_buffer(WGPUContext* ctx, WGPUUniformBufferWrapper* ub, Array__float* data);

// Depth 500
void WGPURender_update_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, WGPUVertexBufferWrapper* vb, Array__float* data);

// Depth 1000

// Depth 500
WGPUSampler WGPUSampler_copy(WGPUSampler* s);

// Depth 500
String WGPUSampler_prn(WGPUSampler s);

// Depth 500
String WGPUSampler_str(WGPUSampler* s);

// Depth 1000

// Depth 500
WGPUUniformBufferWrapper WGPUUniformBufferWrapper_copy(WGPUUniformBufferWrapper* u);

// Depth 500
String WGPUUniformBufferWrapper_prn(WGPUUniformBufferWrapper u);

// Depth 500
String WGPUUniformBufferWrapper_str(WGPUUniformBufferWrapper* u);

// Depth 1000

// Depth 500
WGPUVertexBufferWrapper WGPUVertexBufferWrapper_copy(WGPUVertexBufferWrapper* v);

// Depth 500
String WGPUVertexBufferWrapper_prn(WGPUVertexBufferWrapper v);

// Depth 500
String WGPUVertexBufferWrapper_str(WGPUVertexBufferWrapper* v);


//Init globals:
void carp_init_globals(int argc, char** argv) {
  System_args.len = argc;
  System_args.data = argv;
#if defined _WIN32
  SetConsoleOutputCP(CP_UTF8);
#endif
    // Depth 0
    {
        Double_pi = 3.141592653589793;
    }

    // Depth 0
    {
        Double_e = 2.718281828459045;
    }

    // Depth 0
    {
        Float_pi = 3.1415926536f;
    }

    // Depth 0
    {
        Map_min_MINUS_load = 20;
    }

    // Depth 0
    {
        Map_max_MINUS_load = 80;
    }

    // Depth 0
    {
        Map_dflt_MINUS_len = 16;
    }

    // Depth 0
    {
        Random_s = 1.938011e7;
    }

    // Depth 0
    {
        Random_m = 4.294967296e9;
    }

    // Depth 0
    {
        Random_c = 1.0;
    }

    // Depth 0
    {
        Random_a = 69069.0;
    }

    // Depth 0
    {
        Set_min_MINUS_load = 20;
    }

    // Depth 0
    {
        Set_max_MINUS_load = 80;
    }

    // Depth 0
    {
        Set_dflt_MINUS_len = 16;
    }

    // Depth 0
    {
        static String _2 = "\nfn sanitize_state(v: vec4<f32>) -> vec4<f32> {\n  var r = vec4<f32>(0.0);\n  if (v.x == v.x && abs(v.x) < 1e6) { r.x = clamp(v.x, -64.0, 64.0); }\n  if (v.y == v.y && abs(v.y) < 1e6) { r.y = clamp(v.y, -64.0, 64.0); }\n  if (v.z == v.z && abs(v.z) < 1e6) { r.z = clamp(v.z, -64.0, 64.0); }\n  if (v.w == v.w && abs(v.w) < 1e6) { r.w = clamp(v.w,   0.0, 64.0); }\n  return r;\n}\n\n@compute @workgroup_size(8, 8, 4)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  // Keep all 9 bind-group entries statically reachable under WebGPU auto-layout\n  if (u.u0.x < -1.0) {\n    let keep = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, vec3<f32>(0.5), 64.0, 1u, 0.0, 0.0);\n    state_out[0] = pack_state(unpack_state(state_in[0]) + keep + vec4<f32>(f32(nav_in[0])));\n    return;\n  }\n\n  let grid_n    = u.u0.x;\n  let gn_u      = u32(grid_n);\n  let gn_i      = i32(gn_u);\n  let inv_gn    = 1.0 / grid_n;\n  let pt_dim    = gn_u >> 3u;\n  let pt_i      = i32(pt_dim);\n  let mb        = u32(u.u10.x);\n  let ping      = u32(u.u10.z);\n  let wall_mode = u.u1.w;\n  let cur_step  = nav_in[12];\n  let tid       = (lid.z << 6u) | (lid.y << 3u) | lid.x;\n\n  let b_idx    = indirect_brick_idx(wid, nwg);\n  let act_n    = nav_in[select(0u, 4u, ping != 0u)];\n  let in_range = b_idx < act_n;\n  let safe_i   = min(b_idx, max(1u, act_n) - 1u);\n  let b_pk     = select(0u, nav_in[nav_act_off(mb, ping) + safe_i], in_range);\n  let bc       = unpack_bcoord(b_pk);\n  let pt_o     = nav_pt_off(mb);\n\n  if (tid < 27u) {\n    let dz  = i32(tid / 9u) - 1;\n    let rem = tid % 9u;\n    let dy  = i32(rem / 3u) - 1;\n    let dx  = i32(rem % 3u) - 1;\n    let nbx = i32(bc.x) + dx;\n    let nby = i32(bc.y) + dy;\n    let nbz = i32(bc.z) + dz;\n    if (!in_range || (wall_mode > 0.5 && (nbx < 0 || nbx >= pt_i || nby < 0 || nby >= pt_i || nbz < 0 || nbz >= pt_i))) {\n      wg_slots[tid] = EMPTY_BRICK;\n    } else {\n      wg_slots[tid] = nav_in[pt_o + pt_flat(wrap_n(nbx, pt_i), wrap_n(nby, pt_i), wrap_n(nbz, pt_i), pt_dim)];\n    }\n  }\n  workgroupBarrier();\n\n  // Cooperatively populate 10x10x10 state halo (16,000 B shared memory)\n  for (var idx = tid; idx < 1000u; idx = idx + 256u) {\n    let sx  = idx % 10u;\n    let tmp = idx / 10u;\n    let sy  = tmp % 10u;\n    let sz  = tmp / 10u;\n    let ox  = select(select(0, -1, sx == 0u), 1, sx == 9u);\n    let oy  = select(select(0, -1, sy == 0u), 1, sy == 9u);\n    let oz  = select(select(0, -1, sz == 0u), 1, sz == 9u);\n    let ns  = wg_slots[nb27_idx(ox, oy, oz)];\n    var sv  = vec4<f32>(0.0);\n    if (ns < mb) {\n      let lx = u32((i32(sx) - 1 + 8) & 7);\n      let ly = u32((i32(sy) - 1 + 8) & 7);\n      let lz = u32((i32(sz) - 1 + 8) & 7);\n      sv = unpack_state(state_in[brick_vox_idx(ns, lx, ly, lz)]);\n    }\n    smem_s[idx] = sv;\n  }\n  workgroupBarrier();\n\n  let my_slot = wg_slots[13];\n  if (my_slot >= mb) { return; }\n\n  let sx_c = i32(lid.x) + 1;\n  let sy_c = i32(lid.y) + 1;\n\n  for (var z_half = 0u; z_half < 2u; z_half = z_half + 1u) {\n    let lz   = lid.z + z_half * 4u;\n    let sz_c = i32(lz) + 1;\n    let vid  = brick_vox_idx(my_slot, lid.x, lid.y, lz);\n    let gid  = vec3<i32>(bc * 8u + vec3<u32>(lid.x, lid.y, lz));\n\n    if (wall_mode > 0.5 && (gid.x <= 0 || gid.x >= gn_i - 1 || gid.y <= 0 || gid.y >= gn_i - 1 || gid.z <= 0 || gid.z >= gn_i - 1)) {\n      state_out[vid] = vec2<u32>(0u);\n      continue;\n    }\n\n    let uvw = (vec3<f32>(gid) + vec3<f32>(0.5)) * inv_gn;\n    var ctx: CellCtx;\n    ctx.me       = smem_s[smem10_idx(u32(sx_c), u32(sy_c), u32(sz_c))];\n    ctx.coord    = gid;\n    ctx.uvw      = uvw;\n    ctx.centered = uvw * 2.0 - vec3<f32>(1.0);\n    ctx.step     = cur_step;\n    ctx.grid_n   = grid_n;\n    ctx.dt       = u.u0.y;\n    ctx.time     = u.u6.w;\n    ctx.p        = u.u8;\n    ctx.sx       = sx_c;\n    ctx.sy       = sy_c;\n    ctx.sz       = sz_c;\n\n    let res = sanitize_state(step_cell(ctx));\n    state_out[vid] = pack_state(res);\n  }\n}\n";
        String *_2_ref = &_2;
        ShadersCA_step_MINUS_suffix_MINUS_body = _2_ref;
    }

    // Depth 0
    {
        static String _2 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<storage, read> state_in: array<vec2<u32>>;\n@group(0) @binding(2) var<storage, read_write> state_out: array<vec2<u32>>;\n@group(0) @binding(3) var<storage, read> nav_in: array<u32>;\n@group(0) @binding(4) var vol_tex: texture_3d<f32>;\n@group(0) @binding(5) var vol_samp: sampler;\n@group(0) @binding(6) var atlas_tex: texture_3d<f32>;\n@group(0) @binding(7) var atlas_samp: sampler;\n@group(0) @binding(8) var page_tex: texture_3d<u32>;\n\nvar<workgroup> wg_slots: array<u32, 27>;\nvar<workgroup> smem_s:   array<vec4<f32>, 1000>;\n\nstruct CellCtx {\n  me:       vec4<f32>, // current voxel (r, g, b, w=state/density)\n  coord:    vec3<i32>, // integer voxel coordinate in [0 .. grid_n-1]^3\n  uvw:      vec3<f32>, // normalized [0 .. 1]^3 position\n  centered: vec3<f32>, // normalized [-1 .. +1]^3 position from center\n  step:     u32,       // exact discrete generation counter (0, 1, 2, ...)\n  grid_n:   f32,       // arena resolution (64 .. 1024)\n  dt:       f32,       // time-step scalar\n  time:     f32,       // wall time seconds\n  p:        vec4<f32>, // 4 live @param UI sliders (x, y, z, w)\n  sx:       i32,       // internal 10^3 shared-memory index (1..8)\n  sy:       i32,\n  sz:       i32,\n};\n\n// Direct 1-cycle shared-memory read of any neighbor in [-1..+1]^3\nfn nb(ctx: CellCtx, dx: i32, dy: i32, dz: i32) -> vec4<f32> {\n  let ux = u32(clamp(ctx.sx + dx, 0, 9));\n  let uy = u32(clamp(ctx.sy + dy, 0, 9));\n  let uz = u32(clamp(ctx.sz + dz, 0, 9));\n  return smem_s[(uz * 10u + uy) * 10u + ux];\n}\n\n// Binary alive check (w >= 0.5)\nfn alive(ctx: CellCtx, dx: i32, dy: i32, dz: i32) -> u32 {\n  return select(0u, 1u, nb(ctx, dx, dy, dz).w >= 0.5);\n}\n\n// Firing state check for 3D Generations rules (state 1.0 = firing, >1.5 = refractory tail)\nfn firing(ctx: CellCtx, dx: i32, dy: i32, dz: i32) -> u32 {\n  let w = nb(ctx, dx, dy, dz).w;\n  return select(0u, 1u, w >= 0.5 && w < 1.5);\n}\n\n// 4-Term Anchored FCC Regular Tetrahedron {(0,0,0), (-1,-1,0), (-1,0,-1), (0,-1,-1)}\n// All 6 edges have identical length sqrt(2) -> exact Platonic 3D Sierpinski Tetrahedron!\nfn count_tetra_fcc(ctx: CellCtx) -> u32 {\n  return alive(ctx,  0,  0,  0)\n       + alive(ctx, -1, -1,  0)\n       + alive(ctx, -1,  0, -1)\n       + alive(ctx,  0, -1, -1);\n}\n\n// 4 Alternating Cube Corners {(+1,+1,+1), (+1,-1,-1), (-1,+1,-1), (-1,-1,+1)}\nfn count_tetra_sym(ctx: CellCtx) -> u32 {\n  return alive(ctx,  1,  1,  1)\n       + alive(ctx,  1, -1, -1)\n       + alive(ctx, -1,  1, -1)\n       + alive(ctx, -1, -1,  1);\n}\n\n// 6-Neighbor Von Neumann (face-sharing) alive count\nfn count_vn(ctx: CellCtx) -> u32 {\n  return alive(ctx,  1, 0, 0) + alive(ctx, -1, 0, 0)\n       + alive(ctx, 0,  1, 0) + alive(ctx, 0, -1, 0)\n       + alive(ctx, 0, 0,  1) + alive(ctx, 0, 0, -1);\n}\n\n// 6-Neighbor Von Neumann firing count (state == 1)\nfn count_firing_vn(ctx: CellCtx) -> u32 {\n  return firing(ctx,  1, 0, 0) + firing(ctx, -1, 0, 0)\n       + firing(ctx, 0,  1, 0) + firing(ctx, 0, -1, 0)\n       + firing(ctx, 0, 0,  1) + firing(ctx, 0, 0, -1);\n}\n\n// 12 Edge-diagonal neighbors alive count\nfn count_edges(ctx: CellCtx) -> u32 {\n  return alive(ctx,  1,  1, 0) + alive(ctx,  1, -1, 0) + alive(ctx, -1,  1, 0) + alive(ctx, -1, -1, 0)\n       + alive(ctx,  1, 0,  1) + alive(ctx,  1, 0, -1) + alive(ctx, -1, 0,  1) + alive(ctx, -1, 0, -1)\n       + alive(ctx, 0,  1,  1) + alive(ctx, 0,  1, -1) + alive(ctx, 0, -1,  1) + alive(ctx, 0, -1, -1);\n}\n\n// 8 Cube-corner neighbors alive count\nfn count_corners(ctx: CellCtx) -> u32 {\n  return alive(ctx,  1,  1,  1) + alive(ctx,  1,  1, -1) + alive(ctx,  1, -1,  1) + alive(ctx,  1, -1, -1)\n       + alive(ctx, -1,  1,  1) + alive(ctx, -1,  1, -1) + alive(ctx, -1, -1,  1) + alive(ctx, -1, -1, -1);\n}\n\n// Full 26-Neighbor Moore alive count\nfn count_moore(ctx: CellCtx) -> u32 {\n  var sum = 0u;\n  for (var dz = -1; dz <= 1; dz = dz + 1) {\n    for (var dy = -1; dy <= 1; dy = dy + 1) {\n      for (var dx = -1; dx <= 1; dx = dx + 1) {\n        if (dx != 0 || dy != 0 || dz != 0) {\n          sum = sum + alive(ctx, dx, dy, dz);\n        }\n      }\n    }\n  }\n  return sum;\n}\n\n// Full 26-Neighbor Moore firing count (for 3D Generations: Pyroclastic, 445, Amoeba, Builder)\nfn count_firing_moore(ctx: CellCtx) -> u32 {\n  var sum = 0u;\n  for (var dz = -1; dz <= 1; dz = dz + 1) {\n    for (var dy = -1; dy <= 1; dy = dy + 1) {\n      for (var dx = -1; dx <= 1; dx = dx + 1) {\n        if (dx != 0 || dy != 0 || dz != 0) {\n          sum = sum + firing(ctx, dx, dy, dz);\n        }\n      }\n    }\n  }\n  return sum;\n}\n\n// O(h^4) 19-Point Isotropic 3D Laplacian across all 4 rgba channels (for Gray-Scott, BZ, Turing, Cahn-Hilliard)\nfn laplacian19(ctx: CellCtx) -> vec4<f32> {\n  let c = ctx.me;\n  let faces = nb(ctx, 1,0,0) + nb(ctx,-1,0,0) + nb(ctx,0, 1,0) + nb(ctx,0,-1,0) + nb(ctx,0,0, 1) + nb(ctx,0,0,-1);\n  let edges = nb(ctx, 1, 1,0) + nb(ctx, 1,-1,0) + nb(ctx,-1, 1,0) + nb(ctx,-1,-1,0)\n            + nb(ctx, 1,0, 1) + nb(ctx, 1,0,-1) + nb(ctx,-1,0, 1) + nb(ctx,-1,0,-1)\n            + nb(ctx,0, 1, 1) + nb(ctx,0, 1,-1) + nb(ctx,0,-1, 1) + nb(ctx,0,-1,-1);\n  return (2.0 * faces + edges - 24.0 * c) * (1.0 / 6.0);\n}\n\n// 12-Vertex Icosahedral Shell Average at arbitrary radius (samples 320^3 Atlas + 128^3 Mips in O(1)!)\nfn shell_avg(ctx: CellCtx, radius_vox: f32) -> vec4<f32> {\n  let r_uv  = max(1.0, radius_vox) / ctx.grid_n;\n  let lod   = clamp(log2(max(0.5, radius_vox * 0.32)), 0.0, 4.5);\n  let mb    = u32(u.u10.x);\n  let wm    = u.u1.w;\n  let a     = 0.5257311 * r_uv;\n  let b     = 0.8506508 * r_uv;\n  let c0    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( 0.0,  a,  b), ctx.grid_n, mb, wm, lod);\n  let c1    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( 0.0,  a, -b), ctx.grid_n, mb, wm, lod);\n  let c2    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( 0.0, -a,  b), ctx.grid_n, mb, wm, lod);\n  let c3    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( 0.0, -a, -b), ctx.grid_n, mb, wm, lod);\n  let c4    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>(  b, 0.0,  a), ctx.grid_n, mb, wm, lod);\n  let c5    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>(  b, 0.0, -a), ctx.grid_n, mb, wm, lod);\n  let c6    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( -b, 0.0,  a), ctx.grid_n, mb, wm, lod);\n  let c7    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( -b, 0.0, -a), ctx.grid_n, mb, wm, lod);\n  let c8    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>(  a,  b, 0.0), ctx.grid_n, mb, wm, lod);\n  let c9    = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>(  a, -b, 0.0), ctx.grid_n, mb, wm, lod);\n  let c10   = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( -a,  b, 0.0), ctx.grid_n, mb, wm, lod);\n  let c11   = sample_world_lod(vol_tex, atlas_tex, page_tex, vol_samp, atlas_samp, ctx.uvw + vec3<f32>( -a, -b, 0.0), ctx.grid_n, mb, wm, lod);\n  return (c0 + c1 + c2 + c3 + c4 + c5 + c6 + c7 + c8 + c9 + c10 + c11) * (1.0 / 12.0);\n}\n\nfn coord_prism(ctx: CellCtx) -> vec3<f32> {\n  return spectral_tint(fract(ctx.uvw.x * 0.65 + ctx.uvw.y * 0.45 + ctx.uvw.z * 0.55));\n}\n";
        String *_2_ref = &_2;
        ShadersCA_step_MINUS_bindings_MINUS_and_MINUS_sdk = _2_ref;
    }

    // Depth 0
    {
        static String _2 = "\nfn step_cell(ctx: CellCtx) -> vec4<f32> {\n  // Exact Platonic 3D Sierpinski Tetrahedron (FCC Simplex Parity over F_2)!\n  //   w >= 1.5 : live F_2 parity wavefront\n  //   w == 1.0 : crystallized Mersenne (2^k - 1) fractal cathedral\n  let w0 = select(0u, 1u, nb(ctx,  0,  0,  0).w >= 1.5 || (ctx.step == 0u && nb(ctx,  0,  0,  0).w >= 0.5));\n  let w1 = select(0u, 1u, nb(ctx, -1, -1,  0).w >= 1.5 || (ctx.step == 0u && nb(ctx, -1, -1,  0).w >= 0.5));\n  let w2 = select(0u, 1u, nb(ctx, -1,  0, -1).w >= 1.5 || (ctx.step == 0u && nb(ctx, -1,  0, -1).w >= 0.5));\n  let w3 = select(0u, 1u, nb(ctx,  0, -1, -1).w >= 1.5 || (ctx.step == 0u && nb(ctx,  0, -1, -1).w >= 0.5));\n  let parity_on = ((w0 + w1 + w2 + w3) & 1u) == 1u;\n\n  let next_step   = ctx.step + 1u;\n  let is_mersenne = ((next_step + 1u) & next_step) == 0u;\n  let latch_on    = ctx.p.x >= 0.5;\n  let was_cryst   = latch_on && (ctx.me.w >= 0.5);\n  let now_cryst   = was_cryst || (latch_on && is_mersenne && parity_on);\n\n  if (!parity_on && !now_cryst) {\n    return vec4<f32>(0.0);\n  }\n\n  let prism = spectral_tint(fract((ctx.uvw.x * 0.9 + ctx.uvw.y * 0.7 + ctx.uvw.z * 1.1) * ctx.p.z));\n  let wave_col = mix(prism, vec3<f32>(0.55, 0.98, 1.00), 0.55);\n  let rgb   = select(prism * ctx.p.y, wave_col, parity_on);\n  let w_out = select(1.0, 2.0, parity_on);\n  return vec4<f32>(rgb, w_out);\n}\n";
        String *_2_ref = &_2;
        ShadersCA_clean_MINUS_default_MINUS_sierpinski_MINUS_rule = _2_ref;
    }

    // Depth 0
    {
        static String _2 = "struct SimParams {\n  u0:  vec4<f32>, // x=grid_n(64..1024), y=dt, z=step_f, w=frame_seed\n  u1:  vec4<f32>, // x=seed_mode(0..5), y=seed_radius, z=seed_density, w=wall_mode(0=Torus,1=Box)\n  u2:  vec4<f32>, // x=render_mode(0=VoxelDDA,1=VolCloud), y=vox_iso, z=edge_grid, w=ao_strength\n  u3:  vec4<f32>, // x=light_rig(0..2), y=light_int, z=shadow_dens, w=glow_emit\n  u4:  vec4<f32>, // cam_pos.xyz, aspect\n  u5:  vec4<f32>, // cam_fwd.xyz, tan_half_fov\n  u6:  vec4<f32>, // cam_right.xyz, time_sec\n  u7:  vec4<f32>, // poke_pos.xyz, poke_act (0=none, 1=spark_1vox, 2=seed_sphere, 3=carve_erase)\n  u8:  vec4<f32>, // x=cust_px, y=cust_py, z=cust_pz, w=cust_pw (live @param sliders)\n  u9:  vec4<f32>, // x=mri_slice(0..0.95), y=mri_plane(0..3), z=bg_mode(0..3), w=brush_rad\n  u10: vec4<f32>, // x=max_bricks, y=coarse_dim, z=cur_ping, w=unused\n  u11: vec4<f32>, // x=palette_mode(0..3), y=density_gain, z=god_rays, w=ambient_floor\n};\n\nconst EMPTY_BRICK:    u32 = 0xFFFFFFFFu;\nconst CLAIM_BRICK:    u32 = 0xFFFFFFFEu;\nconst HALO_EMPTY_BIT: u32 = 0x40000000u;\n\nfn nav_act_off(mb: u32, ping: u32) -> u32 {\n  return 16u + select(0u, mb, ping != 0u);\n}\n\nfn nav_free_off(mb: u32) -> u32 {\n  return 16u + 2u * mb;\n}\n\nfn nav_flags_off(mb: u32) -> u32 {\n  return 16u + 3u * mb;\n}\n\nfn nav_pt_off(mb: u32) -> u32 {\n  return 16u + 4u * mb;\n}\n\nfn pack_bcoord(bx: u32, by: u32, bz: u32) -> u32 {\n  return (bx & 1023u) | ((by & 1023u) << 10u) | ((bz & 1023u) << 20u);\n}\n\nfn unpack_bcoord(pk: u32) -> vec3<u32> {\n  return vec3<u32>(pk & 1023u, (pk >> 10u) & 1023u, (pk >> 20u) & 1023u);\n}\n\nfn pt_flat(bx: u32, by: u32, bz: u32, pt_dim: u32) -> u32 {\n  return (bz * pt_dim + by) * pt_dim + x_mask(bx);\n}\n\nfn x_mask(x: u32) -> u32 {\n  return x;\n}\n\nfn brick_vox_idx(slot: u32, lx: u32, ly: u32, lz: u32) -> u32 {\n  return (slot << 9u) | (lz << 6u) | (ly << 3u) | lx;\n}\n\nfn pack_state(v: vec4<f32>) -> vec2<u32> {\n  return vec2<u32>(pack2x16float(v.xy), pack2x16float(v.zw));\n}\n\nfn unpack_state(p: vec2<u32>) -> vec4<f32> {\n  return vec4<f32>(unpack2x16float(p.x), unpack2x16float(p.y));\n}\n\nfn atlas_ag(mb: u32) -> u32 {\n  return select(select(select(64u, 32u, mb <= 32768u), 16u, mb <= 4096u), 8u, mb <= 512u);\n}\n\nfn atlas_ash(mb: u32) -> u32 {\n  return select(select(select(6u, 5u, mb <= 32768u), 4u, mb <= 4096u), 3u, mb <= 512u);\n}\n\nfn pack_atlas_texel(rgba: vec4<f32>) -> vec4<f32> {\n  return clamp(rgba * vec4<f32>(0.5, 0.5, 0.5, 0.25), vec4<f32>(0.0), vec4<f32>(1.0));\n}\n\nfn unpack_atlas_texel(raw: vec4<f32>) -> vec4<f32> {\n  return raw * vec4<f32>(2.0, 2.0, 2.0, 4.0);\n}\n\nfn indirect_brick_idx(wid: vec3<u32>, nwg: vec3<u32>) -> u32 {\n  return wid.y * nwg.x + wid.x;\n}\n\nfn smem10_idx(sx: u32, sy: u32, sz: u32) -> u32 {\n  return (sz * 10u + sy) * 10u + sx;\n}\n\nfn nb27_idx(dx: i32, dy: i32, dz: i32) -> u32 {\n  return u32((dz + 1) * 9 + (dy + 1) * 3 + (dx + 1));\n}\n\nfn pcg_hash(inp: u32) -> u32 {\n  let st = inp * 747796405u + 2891336453u;\n  let wd = ((st >> ((st >> 28u) + 4u)) ^ st) * 277803737u;\n  return (wd >> 22u) ^ wd;\n}\n\nfn rand01(seed: u32) -> f32 {\n  return f32(pcg_hash(seed) & 0x00FFFFFFu) * (1.0 / 16777216.0);\n}\n\nfn wrap_n(v: i32, gn_i: i32) -> u32 {\n  return u32((v + gn_i) & (gn_i - 1));\n}\n\nfn coord_n(v: i32, gn_i: i32, wall_mode: f32) -> u32 {\n  if (wall_mode > 0.5) {\n    return u32(clamp(v, 0, gn_i - 1));\n  }\n  return u32((v + gn_i) & (gn_i - 1));\n}\n\nfn samp_uvw(uvw: vec3<f32>, inv_gn: f32, wall_mode: f32) -> vec3<f32> {\n  if (wall_mode > 0.5) {\n    let h = 0.5 * inv_gn;\n    return clamp(uvw, vec3<f32>(h), vec3<f32>(1.0 - h));\n  }\n  return uvw;\n}\n\nfn spectral_tint(s: f32) -> vec3<f32> {\n  let a = vec3<f32>(0.54, 0.52, 0.58);\n  let b = vec3<f32>(0.46, 0.46, 0.42);\n  let d = vec3<f32>(0.00, 0.33, 0.67);\n  return clamp(a + b * cos(6.2831853 * (vec3<f32>(s) + d)), vec3<f32>(0.04), vec3<f32>(1.0));\n}\n\nfn heat_tint(x: f32) -> vec3<f32> {\n  let t = clamp(x, 0.0, 1.0);\n  let r = smoothstep(0.02, 0.52, t) * 1.08;\n  let g = smoothstep(0.24, 0.82, t) * 0.96;\n  let b = smoothstep(0.58, 1.00, t) * 1.05 + 0.28 * sin(t * 3.14159) * (1.0 - t);\n  return clamp(vec3<f32>(r, g, b), vec3<f32>(0.02), vec3<f32>(1.0));\n}\n\nfn eval_palette_rgba(st: vec4<f32>, uvw: vec3<f32>, pal_mode: f32) -> vec4<f32> {\n  let occ = max(0.0, st.w);\n  if (occ <= 1e-4) {\n    return vec4<f32>(0.0);\n  }\n  var rgb = max(vec3<f32>(0.0), st.xyz);\n  if (pal_mode >= 0.5 && pal_mode < 1.5) {\n    let h = fract(uvw.x * 0.55 + uvw.y * 0.35 + uvw.z * 0.45);\n    rgb = spectral_tint(h) * clamp(0.45 + 0.65 * occ, 0.25, 1.35);\n  } else if (pal_mode >= 1.5 && pal_mode < 2.5) {\n    let t = clamp(occ, 0.0, 1.0);\n    rgb = heat_tint(t);\n  } else if (pal_mode >= 2.5) {\n    let r = length(uvw - vec3<f32>(0.5)) * 1.85;\n    rgb = spectral_tint(fract(r * 1.4 - occ * 0.25));\n  } else if (rgb.x + rgb.y + rgb.z <= 1e-4) {\n    rgb = spectral_tint(fract(occ * 0.23));\n  }\n  return vec4<f32>(rgb, min(4.0, occ));\n}\n\nfn sample_world_lod(\n  coarse_t:  texture_3d<f32>,\n  atlas_t:   texture_3d<f32>,\n  page_t:    texture_3d<u32>,\n  vol_s:     sampler,\n  atlas_s:   sampler,\n  uvw_raw:   vec3<f32>,\n  grid_n:    f32,\n  mb:        u32,\n  wall_mode: f32,\n  lod:       f32\n) -> vec4<f32> {\n  let inv_gn     = 1.0 / grid_n;\n  let uvw        = samp_uvw(uvw_raw, inv_gn, wall_mode);\n  let coarse_dim = min(128.0, grid_n);\n  let lod_shift  = log2(max(1.0, grid_n / coarse_dim));\n  let c_lod      = clamp(lod - lod_shift, 0.0, 4.0);\n\n  if (lod_shift < 0.05 || lod >= lod_shift) {\n    return max(vec4<f32>(0.0), textureSampleLevel(coarse_t, vol_s, uvw, c_lod));\n  }\n\n  let uvw_w    = select(fract(uvw), uvw, wall_mode > 0.5);\n  let p_vox    = clamp(uvw_w * grid_n, vec3<f32>(0.001), vec3<f32>(grid_n - 0.001));\n  let bc       = vec3<i32>(floor(p_vox * 0.125));\n  let raw_slot = textureLoad(page_t, bc, 0).x;\n  let slot     = raw_slot & 0x3FFFFFFFu;\n  var fine_v   = vec4<f32>(0.0);\n  if (raw_slot != EMPTY_BRICK && slot < mb) {\n    let ag    = atlas_ag(mb);\n    let ash   = atlas_ash(mb);\n    let az    = max(1u, mb >> (ash * 2u));\n    let ab    = vec3<f32>(f32(slot & (ag - 1u)), f32((slot >> ash) & (ag - 1u)), f32(slot >> (ash * 2u)));\n    let loc_p = (p_vox - vec3<f32>(bc) * 8.0) + vec3<f32>(1.0);\n    let a_dim = vec3<f32>(f32(ag * 10u), f32(ag * 10u), f32(az * 10u));\n    let a_uvw = (ab * 10.0 + loc_p) / a_dim;\n    if (lod <= 0.25) {\n      fine_v = unpack_atlas_texel(max(vec4<f32>(0.0), textureSampleLevel(atlas_t, atlas_s, a_uvw, 0.0)));\n    } else {\n      let r_t = clamp(0.34 * (exp2(min(lod, 1.85)) - 1.0), 0.0, 0.46);\n      let d   = vec3<f32>(r_t, r_t * 0.85, -r_t * 0.92) / a_dim;\n      let t0  = textureSampleLevel(atlas_t, atlas_s, a_uvw + d, 0.0);\n      let t1  = textureSampleLevel(atlas_t, atlas_s, a_uvw - d, 0.0);\n      fine_v  = unpack_atlas_texel(max(vec4<f32>(0.0), (t0 + t1) * 0.5));\n    }\n  }\n  if (lod <= 1.75) {\n    return fine_v;\n  }\n  let coarse_v0 = max(vec4<f32>(0.0), textureSampleLevel(coarse_t, vol_s, uvw, 0.0));\n  return mix(fine_v, coarse_v0, clamp((lod - 1.75) / max(0.25, lod_shift - 1.75), 0.0, 1.0));\n}\n\nstruct LightSample {\n  dir:      vec3<f32>,\n  col:      vec3<f32>,\n  att:      f32,\n  max_dist: f32,\n};\n\nfn eval_light_rig(p: vec3<f32>, gn: f32, rig: f32, time_s: f32, cursor_pos: vec3<f32>) -> LightSample {\n  var out: LightSample;\n  if (rig < 0.5) {\n    out.dir      = normalize(vec3<f32>(0.42, 0.82, 0.38));\n    out.col      = vec3<f32>(1.04, 0.99, 0.94);\n    out.att      = 1.0;\n    out.max_dist = gn * 1.5;\n    return out;\n  }\n  if (rig < 1.5) {\n    let ang      = time_s * 0.42;\n    out.dir      = normalize(vec3<f32>(cos(ang) * 0.76, 0.62, sin(ang) * 0.76));\n    out.col      = vec3<f32>(1.06, 0.95, 0.86);\n    out.att      = 1.0;\n    out.max_dist = gn * 1.5;\n    return out;\n  }\n  let dv       = cursor_pos - p;\n  let dist     = length(dv) + 1e-3;\n  out.dir      = dv / dist;\n  out.col      = vec3<f32>(0.76, 0.98, 1.12);\n  let r_fall   = dist / (0.45 * gn);\n  out.att      = 1.45 / (1.0 + r_fall * r_fall);\n  out.max_dist = dist;\n  return out;\n}\n\n// Raycast coarse Mip-0 overview along camera->poke ray so Right-Click Spark/Carve snaps onto live 3D surfaces!\nfn find_ray_target_coarse(vol_t: texture_3d<f32>, ro: vec3<f32>, focal: vec3<f32>, gn: f32, c_dim: u32, act: f32) -> vec3<f32> {\n  let dv   = focal - ro;\n  let dlen = length(dv);\n  if (dlen < 1e-4) {\n    return clamp(focal, vec3<f32>(2.0), vec3<f32>(gn - 2.0));\n  }\n  let rd     = dv / dlen;\n  let inv_rd = vec3<f32>(1.0) / select(rd, vec3<f32>(1e-6), abs(rd) < vec3<f32>(1e-6));\n  let t0     = (vec3<f32>(0.0) - ro) * inv_rd;\n  let t1     = (vec3<f32>(gn)  - ro) * inv_rd;\n  let t_near = max(0.0, max(max(min(t0.x, t1.x), min(t0.y, t1.y)), min(t0.z, t1.z)));\n  let t_far  = min(min(max(t0.x, t1.x), max(t0.y, t1.y)), max(t0.z, t1.z));\n  if (t_near >= t_far) {\n    return clamp(focal, vec3<f32>(2.0), vec3<f32>(gn - 2.0));\n  }\n  let step_s = max(1.0, gn / f32(c_dim));\n  let max_st = 192u;\n  var t      = t_near + 0.5 * step_s;\n  let scale  = f32(c_dim) / gn;\n  let ci_max = i32(c_dim) - 1;\n  for (var i = 0u; i < max_st; i = i + 1u) {\n    if (t >= t_far) { break; }\n    let p  = ro + rd * t;\n    let tc = clamp(vec3<i32>(floor(p * scale)), vec3<i32>(0), vec3<i32>(ci_max));\n    let occ = textureLoad(vol_t, tc, 0).w;\n    if (occ > 0.05) {\n      // For Spark/Seed (act < 2.5), step 1 voxel outward onto the surface; for Carve (act >= 2.5), step slightly inward!\n      let shift = select(1.2, -1.2, act < 2.5);\n      return clamp(p + rd * shift, vec3<f32>(1.5), vec3<f32>(gn - 1.5));\n    }\n    t = t + step_s;\n  }\n  return clamp(focal, vec3<f32>(2.0), vec3<f32>(gn - 2.0));\n}\n";
        String *_2_ref = &_2;
        ShadersCommon_header = _2_ref;
    }

    // Depth 2
    {
        Random_seed();
        bool _6 = true;
        Random__ = _6;
    }
}

//Definitions:
bool _DIV__EQ___int(int a, int b) {
    bool _9 = Int__EQ_(a, b);
    bool _10 = not(_9);
    return _10;
}

bool _DIV__EQ___uint8_t(uint8_t a, uint8_t b) {
    bool _9 = Byte__EQ_(a, b);
    bool _10 = not(_9);
    return _10;
}

bool _LT__EQ___Char(Char a, Char b) {
    bool _19;
    bool _9 = Char__LT_(a, b);
    if (_9) {
        bool _12 = true;
        _19 = _12;
    } else {
        bool _17 = Char__EQ_(a, b);
        bool _18 = _17;
        _19 = _18;
    }
    return _19;
}

bool _LT__EQ___int(int a, int b) {
    bool _19;
    bool _9 = Int__LT_(a, b);
    if (_9) {
        bool _12 = true;
        _19 = _12;
    } else {
        bool _17 = Int__EQ_(a, b);
        bool _18 = _17;
        _19 = _18;
    }
    return _19;
}

bool _GT__EQ___int(int a, int b) {
    bool _19;
    bool _9 = Int__GT_(a, b);
    if (_9) {
        bool _12 = true;
        _19 = _12;
    } else {
        bool _17 = Int__EQ_(a, b);
        bool _18 = _17;
        _19 = _18;
    }
    return _19;
}

OrbitCam* AppState_cam(AppState* p) { return (&(p->cam)); }

AppState AppState_copy(AppState* pRef) {
    AppState copy = *pRef;
    /* Ignore non-managed member 'ctx' : (Ptr WGPUContext) */
    /* Ignore non-managed member 'win' : (Ptr GLFWwindow) */
    /* Ignore non-managed member 'surf' : (Ptr WGPURenderSurface) */
    /* Ignore non-managed member 'gpu' : (Ptr CAGPU) */
    copy.cam = OrbitCam_copy(&(pRef->cam));
    /* Ignore non-managed member 'width' : Int */
    /* Ignore non-managed member 'height' : Int */
    /* Ignore non-managed member 'start_MINUS_time' : Double */
    /* Ignore non-managed member 'prev_MINUS_time' : Double */
    /* Ignore non-managed member 'fps_MINUS_ema' : Float */
    return copy;
}

WGPUContext** AppState_ctx(AppState* p) { return (&(p->ctx)); }

void AppState_delete(AppState p) {
    /* Ignore non-managed member 'ctx' : (Ptr WGPUContext) */
    /* Ignore non-managed member 'win' : (Ptr GLFWwindow) */
    /* Ignore non-managed member 'surf' : (Ptr WGPURenderSurface) */
    /* Ignore non-managed member 'gpu' : (Ptr CAGPU) */
    OrbitCam_delete(p.cam);
    /* Ignore non-managed member 'width' : Int */
    /* Ignore non-managed member 'height' : Int */
    /* Ignore non-managed member 'start_MINUS_time' : Double */
    /* Ignore non-managed member 'prev_MINUS_time' : Double */
    /* Ignore non-managed member 'fps_MINUS_ema' : Float */
}

float* AppState_fps_MINUS_ema(AppState* p) { return (&(p->fps_MINUS_ema)); }

CAGPU** AppState_gpu(AppState* p) { return (&(p->gpu)); }

int* AppState_height(AppState* p) { return (&(p->height)); }

AppState AppState_init(WGPUContext* ctx, GLFWwindow* win, WGPURenderSurface* surf, CAGPU* gpu, OrbitCam cam, int width, int height, double start_MINUS_time, double prev_MINUS_time, float fps_MINUS_ema) {
    AppState instance;
    instance.ctx = ctx;
    instance.win = win;
    instance.surf = surf;
    instance.gpu = gpu;
    instance.cam = cam;
    instance.width = width;
    instance.height = height;
    instance.start_MINUS_time = start_MINUS_time;
    instance.prev_MINUS_time = prev_MINUS_time;
    instance.fps_MINUS_ema = fps_MINUS_ema;
    return instance;
}

double* AppState_prev_MINUS_time(AppState* p) { return (&(p->prev_MINUS_time)); }

String AppState_prn(AppState *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = snprintf(NULL, 0, "(%s )", "AppState");
  temp = Pointer_prn__WGPUContext(p->ctx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__GLFWwindow(p->win); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__WGPURenderSurface(p->surf); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__CAGPU(p->gpu); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = OrbitCam_prn(&p->cam); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->width); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->height); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->start_MINUS_time); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_time); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fps_MINUS_ema); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }


  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "AppState");
  temp = Pointer_prn__WGPUContext(p->ctx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__GLFWwindow(p->win);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__WGPURenderSurface(p->surf);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__CAGPU(p->gpu);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = OrbitCam_prn(&p->cam);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->width);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->height);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->start_MINUS_time);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_time);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fps_MINUS_ema);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  bufferPtr--;
  snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  return buffer;
}

AppState AppState_set_MINUS_cam(AppState p, OrbitCam newValue) {
    OrbitCam_delete(p.cam);
    p.cam = newValue;
    return p;
}


void AppState_set_MINUS_cam_BANG_(AppState* pRef, OrbitCam newValue) {
    OrbitCam_delete(pRef->cam);
    pRef->cam = newValue;
}


AppState AppState_set_MINUS_ctx(AppState p, WGPUContext* newValue) {
    /* Ignore non-managed member 'ctx' : (Ptr WGPUContext) */
    p.ctx = newValue;
    return p;
}


void AppState_set_MINUS_ctx_BANG_(AppState* pRef, WGPUContext* newValue) {
    /* Ignore non-managed member 'ctx' : (Ptr WGPUContext) */
    pRef->ctx = newValue;
}


AppState AppState_set_MINUS_fps_MINUS_ema(AppState p, float newValue) {
    /* Ignore non-managed member 'fps_MINUS_ema' : Float */
    p.fps_MINUS_ema = newValue;
    return p;
}


void AppState_set_MINUS_fps_MINUS_ema_BANG_(AppState* pRef, float newValue) {
    /* Ignore non-managed member 'fps_MINUS_ema' : Float */
    pRef->fps_MINUS_ema = newValue;
}


AppState AppState_set_MINUS_gpu(AppState p, CAGPU* newValue) {
    /* Ignore non-managed member 'gpu' : (Ptr CAGPU) */
    p.gpu = newValue;
    return p;
}


void AppState_set_MINUS_gpu_BANG_(AppState* pRef, CAGPU* newValue) {
    /* Ignore non-managed member 'gpu' : (Ptr CAGPU) */
    pRef->gpu = newValue;
}


AppState AppState_set_MINUS_height(AppState p, int newValue) {
    /* Ignore non-managed member 'height' : Int */
    p.height = newValue;
    return p;
}


void AppState_set_MINUS_height_BANG_(AppState* pRef, int newValue) {
    /* Ignore non-managed member 'height' : Int */
    pRef->height = newValue;
}


AppState AppState_set_MINUS_prev_MINUS_time(AppState p, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_time' : Double */
    p.prev_MINUS_time = newValue;
    return p;
}


void AppState_set_MINUS_prev_MINUS_time_BANG_(AppState* pRef, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_time' : Double */
    pRef->prev_MINUS_time = newValue;
}


AppState AppState_set_MINUS_start_MINUS_time(AppState p, double newValue) {
    /* Ignore non-managed member 'start_MINUS_time' : Double */
    p.start_MINUS_time = newValue;
    return p;
}


void AppState_set_MINUS_start_MINUS_time_BANG_(AppState* pRef, double newValue) {
    /* Ignore non-managed member 'start_MINUS_time' : Double */
    pRef->start_MINUS_time = newValue;
}


AppState AppState_set_MINUS_surf(AppState p, WGPURenderSurface* newValue) {
    /* Ignore non-managed member 'surf' : (Ptr WGPURenderSurface) */
    p.surf = newValue;
    return p;
}


void AppState_set_MINUS_surf_BANG_(AppState* pRef, WGPURenderSurface* newValue) {
    /* Ignore non-managed member 'surf' : (Ptr WGPURenderSurface) */
    pRef->surf = newValue;
}


AppState AppState_set_MINUS_width(AppState p, int newValue) {
    /* Ignore non-managed member 'width' : Int */
    p.width = newValue;
    return p;
}


void AppState_set_MINUS_width_BANG_(AppState* pRef, int newValue) {
    /* Ignore non-managed member 'width' : Int */
    pRef->width = newValue;
}


AppState AppState_set_MINUS_win(AppState p, GLFWwindow* newValue) {
    /* Ignore non-managed member 'win' : (Ptr GLFWwindow) */
    p.win = newValue;
    return p;
}


void AppState_set_MINUS_win_BANG_(AppState* pRef, GLFWwindow* newValue) {
    /* Ignore non-managed member 'win' : (Ptr GLFWwindow) */
    pRef->win = newValue;
}


double* AppState_start_MINUS_time(AppState* p) { return (&(p->start_MINUS_time)); }

String AppState_str(AppState *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = snprintf(NULL, 0, "(%s )", "AppState");
  temp = Pointer_prn__WGPUContext(p->ctx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__GLFWwindow(p->win); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__WGPURenderSurface(p->surf); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__CAGPU(p->gpu); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = OrbitCam_prn(&p->cam); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->width); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->height); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->start_MINUS_time); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_time); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fps_MINUS_ema); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }


  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "AppState");
  temp = Pointer_prn__WGPUContext(p->ctx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__GLFWwindow(p->win);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__WGPURenderSurface(p->surf);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Pointer_prn__CAGPU(p->gpu);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = OrbitCam_prn(&p->cam);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->width);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->height);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->start_MINUS_time);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_time);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fps_MINUS_ema);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  bufferPtr--;
  snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  return buffer;
}

WGPURenderSurface** AppState_surf(AppState* p) { return (&(p->surf)); }

AppState AppState_update_MINUS_cam(AppState p, Lambda *updater) {
    p.cam = (*updater).env ? ((Fn__LambdaEnv_OrbitCam_OrbitCam)(*updater).callback)((*updater).env, p.cam) : ((Fn__OrbitCam_OrbitCam)(*updater).callback)(p.cam);
    return p;
}


AppState AppState_update_MINUS_ctx(AppState p, Lambda *updater) {
    p.ctx = (*updater).env ? ((Fn__LambdaEnv_WGPUContext_MUL__WGPUContext_MUL_)(*updater).callback)((*updater).env, p.ctx) : ((Fn__WGPUContext_MUL__WGPUContext_MUL_)(*updater).callback)(p.ctx);
    return p;
}


AppState AppState_update_MINUS_fps_MINUS_ema(AppState p, Lambda *updater) {
    p.fps_MINUS_ema = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.fps_MINUS_ema) : ((Fn__float_float)(*updater).callback)(p.fps_MINUS_ema);
    return p;
}


AppState AppState_update_MINUS_gpu(AppState p, Lambda *updater) {
    p.gpu = (*updater).env ? ((Fn__LambdaEnv_CAGPU_MUL__CAGPU_MUL_)(*updater).callback)((*updater).env, p.gpu) : ((Fn__CAGPU_MUL__CAGPU_MUL_)(*updater).callback)(p.gpu);
    return p;
}


AppState AppState_update_MINUS_height(AppState p, Lambda *updater) {
    p.height = (*updater).env ? ((Fn__LambdaEnv_int_int)(*updater).callback)((*updater).env, p.height) : ((Fn__int_int)(*updater).callback)(p.height);
    return p;
}


AppState AppState_update_MINUS_prev_MINUS_time(AppState p, Lambda *updater) {
    p.prev_MINUS_time = (*updater).env ? ((Fn__LambdaEnv_double_double)(*updater).callback)((*updater).env, p.prev_MINUS_time) : ((Fn__double_double)(*updater).callback)(p.prev_MINUS_time);
    return p;
}


AppState AppState_update_MINUS_start_MINUS_time(AppState p, Lambda *updater) {
    p.start_MINUS_time = (*updater).env ? ((Fn__LambdaEnv_double_double)(*updater).callback)((*updater).env, p.start_MINUS_time) : ((Fn__double_double)(*updater).callback)(p.start_MINUS_time);
    return p;
}


AppState AppState_update_MINUS_surf(AppState p, Lambda *updater) {
    p.surf = (*updater).env ? ((Fn__LambdaEnv_WGPURenderSurface_MUL__WGPURenderSurface_MUL_)(*updater).callback)((*updater).env, p.surf) : ((Fn__WGPURenderSurface_MUL__WGPURenderSurface_MUL_)(*updater).callback)(p.surf);
    return p;
}


AppState AppState_update_MINUS_width(AppState p, Lambda *updater) {
    p.width = (*updater).env ? ((Fn__LambdaEnv_int_int)(*updater).callback)((*updater).env, p.width) : ((Fn__int_int)(*updater).callback)(p.width);
    return p;
}


AppState AppState_update_MINUS_win(AppState p, Lambda *updater) {
    p.win = (*updater).env ? ((Fn__LambdaEnv_GLFWwindow_MUL__GLFWwindow_MUL_)(*updater).callback)((*updater).env, p.win) : ((Fn__GLFWwindow_MUL__GLFWwindow_MUL_)(*updater).callback)(p.win);
    return p;
}


int* AppState_width(AppState* p) { return (&(p->width)); }

GLFWwindow** AppState_win(AppState* p) { return (&(p->win)); }

Array Array_allocate__Array__uint8_t (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Array__uint8_t));
    return a;
}

Array Array_allocate__Char (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Char));
    return a;
}

Array Array_allocate__Result__Uint16_Array__uint8_t (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Result__Uint16_Array__uint8_t));
    return a;
}

Array Array_allocate__Result__Uint32_Array__uint8_t (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Result__Uint32_Array__uint8_t));
    return a;
}

Array Array_allocate__Result__Uint64_Array__uint8_t (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Result__Uint64_Array__uint8_t));
    return a;
}

Array Array_allocate__String (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(String));
    return a;
}

Array Array_allocate__Uint16 (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Uint16));
    return a;
}

Array Array_allocate__Uint32 (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Uint32));
    return a;
}

Array Array_allocate__Uint64 (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(Uint64));
    return a;
}

Array Array_allocate__float (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(float));
    return a;
}

Array Array_allocate__int (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(int));
    return a;
}

Array Array_allocate__uint8_t (int n) {
    Array a;
    a.len = n;
    a.capacity = n;
    a.data = CARP_MALLOC(n*sizeof(uint8_t));
    return a;
}

void Array_aset_BANG___Char (Array *aRef, int n, Char newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    /* Ignore non-managed type inside Array: 'Char' */

    ((Char*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Array__uint8_t (Array *aRef, int n, Array__uint8_t newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Array__uint8_t*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Char (Array *aRef, int n, Char newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Char*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Result__Uint16_Array__uint8_t (Array *aRef, int n, Result__Uint16_Array__uint8_t newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Result__Uint16_Array__uint8_t*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Result__Uint32_Array__uint8_t (Array *aRef, int n, Result__Uint32_Array__uint8_t newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Result__Uint32_Array__uint8_t*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Result__Uint64_Array__uint8_t (Array *aRef, int n, Result__Uint64_Array__uint8_t newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Result__Uint64_Array__uint8_t*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___String (Array *aRef, int n, String newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((String*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Uint16 (Array *aRef, int n, Uint16 newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Uint16*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Uint32 (Array *aRef, int n, Uint32 newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Uint32*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___Uint64 (Array *aRef, int n, Uint64 newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((Uint64*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___float (Array *aRef, int n, float newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((float*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___int (Array *aRef, int n, int newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((int*)a.data)[n] = newValue;
}

void Array_aset_MINUS_uninitialized_BANG___uint8_t (Array *aRef, int n, uint8_t newValue) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    ((uint8_t*)a.data)[n] = newValue;
}

Array__Result__Uint16_Array__uint8_t Array_copy_MINUS_filter__Result__Uint16_Array__uint8_t(Lambda* f, Array__Result__Uint16_Array__uint8_t* a) {
    Array__Result__Uint16_Array__uint8_t _9 = Array_copy__Result__Uint16_Array__uint8_t(a);
    Array__Result__Uint16_Array__uint8_t _10 = Array_endo_MINUS_filter__Result__Uint16_Array__uint8_t(f, _9);
    return _10;
}

Array__Result__Uint32_Array__uint8_t Array_copy_MINUS_filter__Result__Uint32_Array__uint8_t(Lambda* f, Array__Result__Uint32_Array__uint8_t* a) {
    Array__Result__Uint32_Array__uint8_t _9 = Array_copy__Result__Uint32_Array__uint8_t(a);
    Array__Result__Uint32_Array__uint8_t _10 = Array_endo_MINUS_filter__Result__Uint32_Array__uint8_t(f, _9);
    return _10;
}

Array__Result__Uint64_Array__uint8_t Array_copy_MINUS_filter__Result__Uint64_Array__uint8_t(Lambda* f, Array__Result__Uint64_Array__uint8_t* a) {
    Array__Result__Uint64_Array__uint8_t _9 = Array_copy__Result__Uint64_Array__uint8_t(a);
    Array__Result__Uint64_Array__uint8_t _10 = Array_endo_MINUS_filter__Result__Uint64_Array__uint8_t(f, _9);
    return _10;
}

Array__Result__Uint16_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint16_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a) {
    Array__Result__Uint16_Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Result__Uint16_Array__uint8_t _11 = Array_allocate__Result__Uint16_Array__uint8_t(_10);
        Array__Result__Uint16_Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Result__Uint16_Array__uint8_t* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Result__Uint16_Array__uint8_t _38 = (*f).env ? ((Result__Uint16_Array__uint8_t(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Result__Uint16_Array__uint8_t(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Result__Uint16_Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Result__Uint16_Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Result__Uint32_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint32_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a) {
    Array__Result__Uint32_Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Result__Uint32_Array__uint8_t _11 = Array_allocate__Result__Uint32_Array__uint8_t(_10);
        Array__Result__Uint32_Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Result__Uint32_Array__uint8_t* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Result__Uint32_Array__uint8_t _38 = (*f).env ? ((Result__Uint32_Array__uint8_t(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Result__Uint32_Array__uint8_t(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Result__Uint32_Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Result__Uint32_Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Result__Uint64_Array__uint8_t Array_copy_MINUS_map__Array__uint8_t_Result__Uint64_Array__uint8_t(Lambda* f, Array__Array__uint8_t* a) {
    Array__Result__Uint64_Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Result__Uint64_Array__uint8_t _11 = Array_allocate__Result__Uint64_Array__uint8_t(_10);
        Array__Result__Uint64_Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Result__Uint64_Array__uint8_t* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Result__Uint64_Array__uint8_t _38 = (*f).env ? ((Result__Uint64_Array__uint8_t(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Result__Uint64_Array__uint8_t(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Result__Uint64_Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Result__Uint64_Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint16 Array_copy_MINUS_map__Array__uint8_t_Uint16(Lambda* f, Array__Array__uint8_t* a) {
    Array__Uint16 _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Uint16 _11 = Array_allocate__Uint16(_10);
        Array__Uint16 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint16* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Uint16 _38 = (*f).env ? ((Uint16(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint16(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint16(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint16 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint32 Array_copy_MINUS_map__Array__uint8_t_Uint32(Lambda* f, Array__Array__uint8_t* a) {
    Array__Uint32 _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Uint32 _11 = Array_allocate__Uint32(_10);
        Array__Uint32 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint32* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Uint32 _38 = (*f).env ? ((Uint32(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint32(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint32(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint32 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint64 Array_copy_MINUS_map__Array__uint8_t_Uint64(Lambda* f, Array__Array__uint8_t* a) {
    Array__Uint64 _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__Uint64 _11 = Array_allocate__Uint64(_10);
        Array__Uint64 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint64* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                Uint64 _38 = (*f).env ? ((Uint64(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint64(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint64(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint64 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__int Array_copy_MINUS_map__Array__uint8_t_int(Lambda* f, Array__Array__uint8_t* a) {
    Array__int _52;
    /* let */ {
        int _10 = Array_length__Array__uint8_t(a);
        Array__int _11 = Array_allocate__int(_10);
        Array__int na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__int* _29 = &na; // ref
                Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Array__uint8_t(a, i);
                int _38 = (*f).env ? ((int(*)(LambdaEnv, Array__uint8_t*))(*f).callback)((*f).env, _37) : ((int(*)(Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___int(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__int _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__String Array_copy_MINUS_map__PatternMatchResult_String(Lambda* f, Array__PatternMatchResult* a) {
    Array__String _52;
    /* let */ {
        int _10 = Array_length__PatternMatchResult(a);
        Array__String _11 = Array_allocate__String(_10);
        Array__String na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__PatternMatchResult(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__String* _29 = &na; // ref
                PatternMatchResult* _37 = Array_unsafe_MINUS_nth__PatternMatchResult(a, i);
                String _38 = (*f).env ? ((String(*)(LambdaEnv, PatternMatchResult*))(*f).callback)((*f).env, _37) : ((String(*)(PatternMatchResult*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___String(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__PatternMatchResult(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__String _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__int Array_copy_MINUS_map__PatternMatchResult_int(Lambda* f, Array__PatternMatchResult* a) {
    Array__int _52;
    /* let */ {
        int _10 = Array_length__PatternMatchResult(a);
        Array__int _11 = Array_allocate__int(_10);
        Array__int na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__PatternMatchResult(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__int* _29 = &na; // ref
                PatternMatchResult* _37 = Array_unsafe_MINUS_nth__PatternMatchResult(a, i);
                int _38 = (*f).env ? ((int(*)(LambdaEnv, PatternMatchResult*))(*f).callback)((*f).env, _37) : ((int(*)(PatternMatchResult*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___int(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__PatternMatchResult(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__int _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint16_Array__uint8_t* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Result__Uint16_Array__uint8_t(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint16_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Result__Uint16_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint16_Array__uint8_t(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Result__Uint16_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Result__Uint16_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint16_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint16 Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Uint16(Lambda* f, Array__Result__Uint16_Array__uint8_t* a) {
    Array__Uint16 _52;
    /* let */ {
        int _10 = Array_length__Result__Uint16_Array__uint8_t(a);
        Array__Uint16 _11 = Array_allocate__Uint16(_10);
        Array__Uint16 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint16_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint16* _29 = &na; // ref
                Result__Uint16_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint16_Array__uint8_t(a, i);
                Uint16 _38 = (*f).env ? ((Uint16(*)(LambdaEnv, Result__Uint16_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint16(*)(Result__Uint16_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint16(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint16_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint16 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint32_Array__uint8_t* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Result__Uint32_Array__uint8_t(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint32_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Result__Uint32_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint32_Array__uint8_t(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Result__Uint32_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Result__Uint32_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint32_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint32 Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Uint32(Lambda* f, Array__Result__Uint32_Array__uint8_t* a) {
    Array__Uint32 _52;
    /* let */ {
        int _10 = Array_length__Result__Uint32_Array__uint8_t(a);
        Array__Uint32 _11 = Array_allocate__Uint32(_10);
        Array__Uint32 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint32_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint32* _29 = &na; // ref
                Result__Uint32_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint32_Array__uint8_t(a, i);
                Uint32 _38 = (*f).env ? ((Uint32(*)(LambdaEnv, Result__Uint32_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint32(*)(Result__Uint32_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint32(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint32_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint32 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Array__uint8_t(Lambda* f, Array__Result__Uint64_Array__uint8_t* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Result__Uint64_Array__uint8_t(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint64_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Result__Uint64_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint64_Array__uint8_t(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Result__Uint64_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Result__Uint64_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint64_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Uint64 Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Uint64(Lambda* f, Array__Result__Uint64_Array__uint8_t* a) {
    Array__Uint64 _52;
    /* let */ {
        int _10 = Array_length__Result__Uint64_Array__uint8_t(a);
        Array__Uint64 _11 = Array_allocate__Uint64(_10);
        Array__Uint64 na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Result__Uint64_Array__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Uint64* _29 = &na; // ref
                Result__Uint64_Array__uint8_t* _37 = Array_unsafe_MINUS_nth__Result__Uint64_Array__uint8_t(a, i);
                Uint64 _38 = (*f).env ? ((Uint64(*)(LambdaEnv, Result__Uint64_Array__uint8_t*))(*f).callback)((*f).env, _37) : ((Uint64(*)(Result__Uint64_Array__uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Uint64(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Result__Uint64_Array__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Uint64 _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Uint16_Array__uint8_t(Lambda* f, Array__Uint16* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint16(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint16(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Uint16* _37 = Array_unsafe_MINUS_nth__Uint16(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Uint16*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Uint16*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint16(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__uint8_t Array_copy_MINUS_map__Uint16_uint8_t(Lambda* f, Array__Uint16* a) {
    Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint16(a);
        Array__uint8_t _11 = Array_allocate__uint8_t(_10);
        Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint16(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__uint8_t* _29 = &na; // ref
                Uint16* _37 = Array_unsafe_MINUS_nth__Uint16(a, i);
                uint8_t _38 = (*f).env ? ((uint8_t(*)(LambdaEnv, Uint16*))(*f).callback)((*f).env, _37) : ((uint8_t(*)(Uint16*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint16(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Uint32_Array__uint8_t(Lambda* f, Array__Uint32* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint32(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint32(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Uint32* _37 = Array_unsafe_MINUS_nth__Uint32(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Uint32*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Uint32*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint32(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__uint8_t Array_copy_MINUS_map__Uint32_uint8_t(Lambda* f, Array__Uint32* a) {
    Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint32(a);
        Array__uint8_t _11 = Array_allocate__uint8_t(_10);
        Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint32(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__uint8_t* _29 = &na; // ref
                Uint32* _37 = Array_unsafe_MINUS_nth__Uint32(a, i);
                uint8_t _38 = (*f).env ? ((uint8_t(*)(LambdaEnv, Uint32*))(*f).callback)((*f).env, _37) : ((uint8_t(*)(Uint32*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint32(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__Array__uint8_t Array_copy_MINUS_map__Uint64_Array__uint8_t(Lambda* f, Array__Uint64* a) {
    Array__Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint64(a);
        Array__Array__uint8_t _11 = Array_allocate__Array__uint8_t(_10);
        Array__Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint64(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Array__uint8_t* _29 = &na; // ref
                Uint64* _37 = Array_unsafe_MINUS_nth__Uint64(a, i);
                Array__uint8_t _38 = (*f).env ? ((Array__uint8_t(*)(LambdaEnv, Uint64*))(*f).callback)((*f).env, _37) : ((Array__uint8_t(*)(Uint64*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___Array__uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint64(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__uint8_t Array_copy_MINUS_map__Uint64_uint8_t(Lambda* f, Array__Uint64* a) {
    Array__uint8_t _52;
    /* let */ {
        int _10 = Array_length__Uint64(a);
        Array__uint8_t _11 = Array_allocate__uint8_t(_10);
        Array__uint8_t na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__Uint64(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__uint8_t* _29 = &na; // ref
                Uint64* _37 = Array_unsafe_MINUS_nth__Uint64(a, i);
                uint8_t _38 = (*f).env ? ((uint8_t(*)(LambdaEnv, Uint64*))(*f).callback)((*f).env, _37) : ((uint8_t(*)(Uint64*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___uint8_t(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__Uint64(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__uint8_t _51 = na;
        _52 = _51;
    }
    return _52;
}

Array__String Array_copy_MINUS_map__uint8_t_String(Lambda* f, Array__uint8_t* a) {
    Array__String _52;
    /* let */ {
        int _10 = Array_length__uint8_t(a);
        Array__String _11 = Array_allocate__String(_10);
        Array__String na = _11;
        /* let */ {
            int i = 0;
            int _23 = Array_length__uint8_t(a);
            bool _1000008 = Int__LT_(i, _23);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__String* _29 = &na; // ref
                uint8_t* _37 = Array_unsafe_MINUS_nth__uint8_t(a, i);
                String _38 = (*f).env ? ((String(*)(LambdaEnv, uint8_t*))(*f).callback)((*f).env, _37) : ((String(*)(uint8_t*))(*f).callback)(_37);
                Array_aset_MINUS_uninitialized_BANG___String(_29, i, _38);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                int _23 = Array_length__uint8_t(a);
                bool _1000008 = Int__LT_(i, _23);
                _1000006 = _1000008;
            }
        }
        Array__String _51 = na;
        _52 = _51;
    }
    return _52;
}

Array Array_copy__Result__Uint16_Array__uint8_t (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Result__Uint16_Array__uint8_t) * a->capacity);
    for(int i = 0; i < a->len; i++) {
        ((Result__Uint16_Array__uint8_t*)(copy.data))[i] = Result_copy__Uint16_Array__uint8_t(&(((Result__Uint16_Array__uint8_t*)a->data)[i]));
    }
    return copy;
}

Array Array_copy__Result__Uint32_Array__uint8_t (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Result__Uint32_Array__uint8_t) * a->capacity);
    for(int i = 0; i < a->len; i++) {
        ((Result__Uint32_Array__uint8_t*)(copy.data))[i] = Result_copy__Uint32_Array__uint8_t(&(((Result__Uint32_Array__uint8_t*)a->data)[i]));
    }
    return copy;
}

Array Array_copy__Result__Uint64_Array__uint8_t (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Result__Uint64_Array__uint8_t) * a->capacity);
    for(int i = 0; i < a->len; i++) {
        ((Result__Uint64_Array__uint8_t*)(copy.data))[i] = Result_copy__Uint64_Array__uint8_t(&(((Result__Uint64_Array__uint8_t*)a->data)[i]));
    }
    return copy;
}

Array Array_copy__Uint16 (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Uint16) * a->capacity);
    memcpy(copy.data, a->data, sizeof(Uint16) * a->len);
    return copy;
}

Array Array_copy__Uint32 (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Uint32) * a->capacity);
    memcpy(copy.data, a->data, sizeof(Uint32) * a->len);
    return copy;
}

Array Array_copy__Uint64 (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(Uint64) * a->capacity);
    memcpy(copy.data, a->data, sizeof(Uint64) * a->len);
    return copy;
}

Array Array_copy__uint8_t (Array* a){
    Array copy;
    copy.len = a->len;
    copy.capacity = a->capacity;
    copy.data = CARP_MALLOC(sizeof(uint8_t) * a->capacity);
    memcpy(copy.data, a->data, sizeof(uint8_t) * a->len);
    return copy;
}

void Array_delete__Array__uint8_t (Array a){
    for(int i = 0; i < a.len; i++) {
        Array_delete__uint8_t(((Array__uint8_t*)a.data)[i]);
    }
    CARP_FREE(a.data);
}

void Array_delete__Char (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Char' */
    }
    CARP_FREE(a.data);
}

void Array_delete__PatternMatchResult (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Pattern.MatchResult' */
    }
    CARP_FREE(a.data);
}

void Array_delete__Result__Uint16_Array__uint8_t (Array a){
    for(int i = 0; i < a.len; i++) {
        Result_delete__Uint16_Array__uint8_t(((Result__Uint16_Array__uint8_t*)a.data)[i]);
    }
    CARP_FREE(a.data);
}

void Array_delete__Result__Uint32_Array__uint8_t (Array a){
    for(int i = 0; i < a.len; i++) {
        Result_delete__Uint32_Array__uint8_t(((Result__Uint32_Array__uint8_t*)a.data)[i]);
    }
    CARP_FREE(a.data);
}

void Array_delete__Result__Uint64_Array__uint8_t (Array a){
    for(int i = 0; i < a.len; i++) {
        Result_delete__Uint64_Array__uint8_t(((Result__Uint64_Array__uint8_t*)a.data)[i]);
    }
    CARP_FREE(a.data);
}

void Array_delete__String (Array a){
    for(int i = 0; i < a.len; i++) {
        String_delete(((String*)a.data)[i]);
    }
    CARP_FREE(a.data);
}

void Array_delete__Uint16 (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Uint16' */
    }
    CARP_FREE(a.data);
}

void Array_delete__Uint32 (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Uint32' */
    }
    CARP_FREE(a.data);
}

void Array_delete__Uint64 (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Uint64' */
    }
    CARP_FREE(a.data);
}

void Array_delete__WGPUBuffer (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'WGPUBuffer' */
    }
    CARP_FREE(a.data);
}

void Array_delete__float (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Float' */
    }
    CARP_FREE(a.data);
}

void Array_delete__int (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Int' */
    }
    CARP_FREE(a.data);
}

void Array_delete__uint8_t (Array a){
    for(int i = 0; i < a.len; i++) {
        /* Ignore non-managed type inside Array: 'Byte' */
    }
    CARP_FREE(a.data);
}

Array Array_endo_MINUS_filter__Result__Uint16_Array__uint8_t(Lambda *predicate, Array a) { 
    int insertIndex = 0;
    for(int i = 0; i < a.len; ++i) {
        if((*predicate).env ? ((Fn__LambdaEnv_Result__Uint16_Array__uint8_t_MUL__bool)(*predicate).callback)((*predicate).env, &(((Result__Uint16_Array__uint8_t*)a.data)[i])) : ((Fn__Result__Uint16_Array__uint8_t_MUL__bool)(*predicate).callback)(&(((Result__Uint16_Array__uint8_t*)a.data)[i]))) {
            (((Result__Uint16_Array__uint8_t*)a.data)[insertIndex++]) = ((Result__Uint16_Array__uint8_t*)a.data)[i];
        } else {
            Result_delete__Uint16_Array__uint8_t(((Result__Uint16_Array__uint8_t*)a.data)[i]);

        }
    }
    a.len = insertIndex;
    if(a.len < (a.capacity / 4)) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(Result__Uint16_Array__uint8_t) * a .capacity);
    }

    return a;
}

Array Array_endo_MINUS_filter__Result__Uint32_Array__uint8_t(Lambda *predicate, Array a) { 
    int insertIndex = 0;
    for(int i = 0; i < a.len; ++i) {
        if((*predicate).env ? ((Fn__LambdaEnv_Result__Uint32_Array__uint8_t_MUL__bool)(*predicate).callback)((*predicate).env, &(((Result__Uint32_Array__uint8_t*)a.data)[i])) : ((Fn__Result__Uint32_Array__uint8_t_MUL__bool)(*predicate).callback)(&(((Result__Uint32_Array__uint8_t*)a.data)[i]))) {
            (((Result__Uint32_Array__uint8_t*)a.data)[insertIndex++]) = ((Result__Uint32_Array__uint8_t*)a.data)[i];
        } else {
            Result_delete__Uint32_Array__uint8_t(((Result__Uint32_Array__uint8_t*)a.data)[i]);

        }
    }
    a.len = insertIndex;
    if(a.len < (a.capacity / 4)) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(Result__Uint32_Array__uint8_t) * a .capacity);
    }

    return a;
}

Array Array_endo_MINUS_filter__Result__Uint64_Array__uint8_t(Lambda *predicate, Array a) { 
    int insertIndex = 0;
    for(int i = 0; i < a.len; ++i) {
        if((*predicate).env ? ((Fn__LambdaEnv_Result__Uint64_Array__uint8_t_MUL__bool)(*predicate).callback)((*predicate).env, &(((Result__Uint64_Array__uint8_t*)a.data)[i])) : ((Fn__Result__Uint64_Array__uint8_t_MUL__bool)(*predicate).callback)(&(((Result__Uint64_Array__uint8_t*)a.data)[i]))) {
            (((Result__Uint64_Array__uint8_t*)a.data)[insertIndex++]) = ((Result__Uint64_Array__uint8_t*)a.data)[i];
        } else {
            Result_delete__Uint64_Array__uint8_t(((Result__Uint64_Array__uint8_t*)a.data)[i]);

        }
    }
    a.len = insertIndex;
    if(a.len < (a.capacity / 4)) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(Result__Uint64_Array__uint8_t) * a .capacity);
    }

    return a;
}

Array Array_endo_MINUS_filter__String(Lambda *predicate, Array a) { 
    int insertIndex = 0;
    for(int i = 0; i < a.len; ++i) {
        if((*predicate).env ? ((Fn__LambdaEnv_String_MUL__bool)(*predicate).callback)((*predicate).env, &(((String*)a.data)[i])) : ((Fn__String_MUL__bool)(*predicate).callback)(&(((String*)a.data)[i]))) {
            (((String*)a.data)[insertIndex++]) = ((String*)a.data)[i];
        } else {
            String_delete(((String*)a.data)[i]);

        }
    }
    a.len = insertIndex;
    if(a.len < (a.capacity / 4)) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(String) * a .capacity);
    }

    return a;
}

Array Array_endo_MINUS_map__uint8_t(Lambda *f, Array a) { 
    for(int i = 0; i < a.len; ++i) {
        ((uint8_t*)a.data)[i] = (*f).env ? ((Fn__LambdaEnv_uint8_t_uint8_t)(*f).callback)((*f).env, (((uint8_t*)a.data)[i])) : ((Fn__uint8_t_uint8_t)(*f).callback)((((uint8_t*)a.data)[i]));
    }
    return a;
}

int Array_length__Array__uint8_t (Array *a) { return (*a).len; }
int Array_length__Char (Array *a) { return (*a).len; }
int Array_length__PatternMatchResult (Array *a) { return (*a).len; }
int Array_length__Result__Uint16_Array__uint8_t (Array *a) { return (*a).len; }
int Array_length__Result__Uint32_Array__uint8_t (Array *a) { return (*a).len; }
int Array_length__Result__Uint64_Array__uint8_t (Array *a) { return (*a).len; }
int Array_length__String (Array *a) { return (*a).len; }
int Array_length__Uint16 (Array *a) { return (*a).len; }
int Array_length__Uint32 (Array *a) { return (*a).len; }
int Array_length__Uint64 (Array *a) { return (*a).len; }
int Array_length__WGPUBuffer (Array *a) { return (*a).len; }
int Array_length__float (Array *a) { return (*a).len; }
int Array_length__int (Array *a) { return (*a).len; }
int Array_length__uint8_t (Array *a) { return (*a).len; }
Maybe__uint8_t Array_nth__uint8_t(Array__uint8_t* xs, int index) {
    Maybe__uint8_t _37;
    bool _22;
    bool _10 = _GT__EQ___int(index, 0);
    if (_10) {
        int _16 = Array_length__uint8_t(xs);
        bool _17 = Int__LT_(index, _16);
        bool _18 = _17;
        _22 = _18;
    } else {
        bool _21 = false;
        _22 = _21;
    }
    if (_22) {
        uint8_t* _29 = Array_unsafe_MINUS_nth__uint8_t(xs, index);
        uint8_t _30 = Byte_copy(_29);
        Maybe__uint8_t _31 = Maybe_Just__uint8_t(_30);
        Maybe__uint8_t _32 = _31;
        _37 = _32;
    } else {
        Maybe__uint8_t _35 = Maybe_Nothing__uint8_t();
        Maybe__uint8_t _36 = _35;
        _37 = _36;
    }
    return _37;
}

Array__Array__uint8_t Array_partition__uint8_t(Array__uint8_t* arr, int n) {
    Array__Array__uint8_t _67;
    /* let */ {
        int x = 0;
        int y = 0;
        Array _11 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(Array__uint8_t) * 0) };
        Array__Array__uint8_t a = _11;
        int _19 = Array_length__uint8_t(arr);
        bool _20 = Int__LT_(x, _19);
        bool _64 = _20;
        while (_64) {
            int _27 = Int__PLUS_(x, n);
            y = _27;  // Int = Int
            int _34 = Array_length__uint8_t(arr);
            bool _35 = Int__GT_(y, _34);
            if (_35) {
                int _41 = Array_length__uint8_t(arr);
                y = _41;  // Int = Int
            } else {
                /* () */
            }
            Array__uint8_t _56 = Array_slice__uint8_t(arr, x, y);
            Array__Array__uint8_t _57 = Array_push_MINUS_back__Array__uint8_t(a, _56);
            a = _57;  // (Array (Array Byte)) = (Array (Array Byte))
            x = y;  // Int = Int
            int _19 = Array_length__uint8_t(arr);
            bool _20 = Int__LT_(x, _19);
            _64 = _20;
        }
        Array__Array__uint8_t _66 = a;
        _67 = _66;
    }
    return _67;
}

Array__Char Array_prefix__Array__Char(Array__Char* xs, int end_MINUS_index) {
    Array__Char _9 = Array_slice__Char(xs, 0, end_MINUS_index);
    return _9;
}

Array Array_push_MINUS_back__Array__uint8_t(Array a, Array__uint8_t value) { 
    a.len++;
    if(a.len > a.capacity) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(Array__uint8_t) * a.capacity);
    }
    ((Array__uint8_t*)a.data)[a.len - 1] = value;
    return a;
}

Array Array_push_MINUS_back__Char(Array a, Char value) { 
    a.len++;
    if(a.len > a.capacity) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(Char) * a.capacity);
    }
    ((Char*)a.data)[a.len - 1] = value;
    return a;
}

Array Array_push_MINUS_back__PatternMatchResult(Array a, PatternMatchResult value) { 
    a.len++;
    if(a.len > a.capacity) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(PatternMatchResult) * a.capacity);
    }
    ((PatternMatchResult*)a.data)[a.len - 1] = value;
    return a;
}

Array Array_push_MINUS_back__String(Array a, String value) { 
    a.len++;
    if(a.len > a.capacity) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(String) * a.capacity);
    }
    ((String*)a.data)[a.len - 1] = value;
    return a;
}

Array Array_push_MINUS_back__uint8_t(Array a, uint8_t value) { 
    a.len++;
    if(a.len > a.capacity) {
        a.capacity = a.len * 2;
        a.data = CARP_REALLOC(a.data, sizeof(uint8_t) * a.capacity);
    }
    ((uint8_t*)a.data)[a.len - 1] = value;
    return a;
}

int Array_reduce__int_int(Lambda* f, int x, Array__int* xs) {
    int _47;
    /* let */ {
        int total = x;
        /* let */ {
            int i = 0;
            int _20 = Array_length__int(xs);
            bool _1000008 = Int__LT_(i, _20);
            bool _1000006 = _1000008;
            while (_1000006) {
                int* _32 = Array_unsafe_MINUS_nth__int(xs, i);
                int _33 = (*f).env ? ((int(*)(LambdaEnv, int, int*))(*f).callback)((*f).env, total, _32) : ((int(*)(int, int*))(*f).callback)(total, _32);
                total = _33;  // Int = Int
                int _1000014 = Int__PLUS_(i, 1);
                i = _1000014;  // Int = Int
                int _20 = Array_length__int(xs);
                bool _1000008 = Int__LT_(i, _20);
                _1000006 = _1000008;
            }
        }
        int _46 = total;
        _47 = _46;
    }
    return _47;
}

Array__Char Array_repeat__Char(int n, Lambda* f) {
    Array__Char _44;
    /* let */ {
        Array__Char _9 = Array_allocate__Char(n);
        Array__Char a = _9;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, n);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Char* _25 = &a; // ref
                Char _30 = (*f).env ? ((Char(*)(LambdaEnv))(*f).callback)((*f).env) : ((Char(*)())(*f).callback)();
                Array_aset_MINUS_uninitialized_BANG___Char(_25, i, _30);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                bool _1000008 = Int__LT_(i, n);
                _1000006 = _1000008;
            }
        }
        Array__Char _43 = a;
        _44 = _43;
    }
    return _44;
}

Array__Char Array_replicate__Char(int n, Char* e) {
    Array__Char _43;
    /* let */ {
        Array__Char _9 = Array_allocate__Char(n);
        Array__Char a = _9;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, n);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__Char* _25 = &a; // ref
                Char _29 = Char_copy(e);
                Array_aset_MINUS_uninitialized_BANG___Char(_25, i, _29);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                bool _1000008 = Int__LT_(i, n);
                _1000006 = _1000008;
            }
        }
        Array__Char _42 = a;
        _43 = _42;
    }
    return _43;
}

Array__float Array_replicate__float(int n, float* e) {
    Array__float _43;
    /* let */ {
        Array__float _9 = Array_allocate__float(n);
        Array__float a = _9;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, n);
            bool _1000006 = _1000008;
            while (_1000006) {
                Array__float* _25 = &a; // ref
                float _29 = Float_copy(e);
                Array_aset_MINUS_uninitialized_BANG___float(_25, i, _29);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                bool _1000008 = Int__LT_(i, n);
                _1000006 = _1000008;
            }
        }
        Array__float _42 = a;
        _43 = _42;
    }
    return _43;
}

Array__Char Array_reverse__Char(Array__Char a) {
    Array__Char _72;
    /* let */ {
        int i = 0;
        Array__Char* _12 = &a; // ref
        int _13 = Array_length__Char(_12);
        int _14 = Int_dec(_13);
        int j = _14;
        bool _21 = Int__LT_(i, j);
        bool _69 = _21;
        while (_69) {
            /* let */ {
                Array__Char* _28 = &a; // ref
                Char* _30 = Array_unsafe_MINUS_nth__Char(_28, i);
                Char _31 = Char_copy(_30);
                Char tmp = _31;
                Array__Char* _37 = &a; // ref
                Array__Char* _43 = &a; // ref
                Char* _45 = Array_unsafe_MINUS_nth__Char(_43, j);
                Char _46 = Char_copy(_45);
                Array_aset_BANG___Char(_37, i, _46);
                int _52 = Int_inc(i);
                i = _52;  // Int = Int
                Array__Char* _57 = &a; // ref
                Array_aset_BANG___Char(_57, j, tmp);
                int _65 = Int_dec(j);
                j = _65;  // Int = Int
            }
            bool _21 = Int__LT_(i, j);
            _69 = _21;
        }
        Array__Char _71 = a;
        _72 = _71;
    }
    return _72;
}

Array__Char Array_slice__Char(Array__Char* xs, int start_MINUS_index, int end_MINUS_index) {
    Array__Char _45;
    /* let */ {
        Array _8 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(Char) * 0) };
        Array__Char result = _8;
        /* let */ {
            int i = start_MINUS_index;
            bool _1000008 = Int__LT_(i, end_MINUS_index);
            bool _1000006 = _1000008;
            while (_1000006) {
                Char* _29 = Array_unsafe_MINUS_nth__Char(xs, i);
                Char _30 = Char_copy(_29);
                Array__Char _31 = Array_push_MINUS_back__Char(result, _30);
                result = _31;  // (Array Char) = (Array Char)
                int _1000014 = Int__PLUS_(i, 1);
                i = _1000014;  // Int = Int
                bool _1000008 = Int__LT_(i, end_MINUS_index);
                _1000006 = _1000008;
            }
        }
        Array__Char _44 = result;
        _45 = _44;
    }
    return _45;
}

Array__uint8_t Array_slice__uint8_t(Array__uint8_t* xs, int start_MINUS_index, int end_MINUS_index) {
    Array__uint8_t _45;
    /* let */ {
        Array _8 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(uint8_t) * 0) };
        Array__uint8_t result = _8;
        /* let */ {
            int i = start_MINUS_index;
            bool _1000008 = Int__LT_(i, end_MINUS_index);
            bool _1000006 = _1000008;
            while (_1000006) {
                uint8_t* _29 = Array_unsafe_MINUS_nth__uint8_t(xs, i);
                uint8_t _30 = Byte_copy(_29);
                Array__uint8_t _31 = Array_push_MINUS_back__uint8_t(result, _30);
                result = _31;  // (Array Byte) = (Array Byte)
                int _1000014 = Int__PLUS_(i, 1);
                i = _1000014;  // Int = Int
                bool _1000008 = Int__LT_(i, end_MINUS_index);
                _1000006 = _1000008;
            }
        }
        Array__uint8_t _44 = result;
        _45 = _44;
    }
    return _45;
}

Array__Char Array_suffix__Char(Array__Char* xs, int start_MINUS_index) {
    int _10 = Array_length__Char(xs);
    Array__Char _11 = Array_slice__Char(xs, start_MINUS_index, _10);
    return _11;
}

Array__uint8_t* Array_unsafe_MINUS_nth__Array__uint8_t (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Array__uint8_t*)a.data)[n]);
}

Char* Array_unsafe_MINUS_nth__Char (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Char*)a.data)[n]);
}

PatternMatchResult* Array_unsafe_MINUS_nth__PatternMatchResult (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((PatternMatchResult*)a.data)[n]);
}

Result__Uint16_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint16_Array__uint8_t (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Result__Uint16_Array__uint8_t*)a.data)[n]);
}

Result__Uint32_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint32_Array__uint8_t (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Result__Uint32_Array__uint8_t*)a.data)[n]);
}

Result__Uint64_Array__uint8_t* Array_unsafe_MINUS_nth__Result__Uint64_Array__uint8_t (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Result__Uint64_Array__uint8_t*)a.data)[n]);
}

String* Array_unsafe_MINUS_nth__String (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((String*)a.data)[n]);
}

Uint16* Array_unsafe_MINUS_nth__Uint16 (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Uint16*)a.data)[n]);
}

Uint32* Array_unsafe_MINUS_nth__Uint32 (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Uint32*)a.data)[n]);
}

Uint64* Array_unsafe_MINUS_nth__Uint64 (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((Uint64*)a.data)[n]);
}

int* Array_unsafe_MINUS_nth__int (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((int*)a.data)[n]);
}

uint8_t* Array_unsafe_MINUS_nth__uint8_t (Array *aRef, int n) {
    Array a = *aRef;
    assert(n >= 0);
    assert(n < a.len);
    return &(((uint8_t*)a.data)[n]);
}

Array__uint8_t Array_zero__uint8_t() {
    Array _3 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(uint8_t) * 0) };
    return _3;
}

Result__Uint16_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env(void *_env_raw, Array__uint8_t* bs) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty* _env = _env_raw;
    Maybe__Uint16 _14 = (*_env->f).env ? ((Maybe__Uint16(*)(LambdaEnv, ByteOrder, Array__uint8_t*))(*_env->f).callback)((*_env->f).env, _env->order, bs) : ((Maybe__Uint16(*)(ByteOrder, Array__uint8_t*))(*_env->f).callback)(_env->order, bs);
    Result__Uint16_Array__uint8_t _28;
    if(_14._tag == Maybe__Uint16_Nothing_tag) {
        Maybe__Uint16 _14_temp = _14;
        // Case expr:
        Array__uint8_t _20 = Array_copy__uint8_t(bs);
        Result__Uint16_Array__uint8_t _21 = Result_Error__Array__uint8_t_Uint16(_20);
        _28 = _21;
    }
    else if(_14._tag == Maybe__Uint16_Just_tag) {
        Maybe__Uint16 _14_temp = _14;
        Uint16 i = _14_temp.u.Just.member0;
        // Case expr:
        Result__Uint16_Array__uint8_t _27 = Result_Success__Uint16_Array__uint8_t(i);
        _28 = _27;
    }
    else UNHANDLED("Binary.carp", 61);
    return _28;
}

Result__Uint32_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env(void *_env_raw, Array__uint8_t* bs) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty* _env = _env_raw;
    Maybe__Uint32 _14 = (*_env->f).env ? ((Maybe__Uint32(*)(LambdaEnv, ByteOrder, Array__uint8_t*))(*_env->f).callback)((*_env->f).env, _env->order, bs) : ((Maybe__Uint32(*)(ByteOrder, Array__uint8_t*))(*_env->f).callback)(_env->order, bs);
    Result__Uint32_Array__uint8_t _28;
    if(_14._tag == Maybe__Uint32_Nothing_tag) {
        Maybe__Uint32 _14_temp = _14;
        // Case expr:
        Array__uint8_t _20 = Array_copy__uint8_t(bs);
        Result__Uint32_Array__uint8_t _21 = Result_Error__Array__uint8_t_Uint32(_20);
        _28 = _21;
    }
    else if(_14._tag == Maybe__Uint32_Just_tag) {
        Maybe__Uint32 _14_temp = _14;
        Uint32 i = _14_temp.u.Just.member0;
        // Case expr:
        Result__Uint32_Array__uint8_t _27 = Result_Success__Uint32_Array__uint8_t(i);
        _28 = _27;
    }
    else UNHANDLED("Binary.carp", 61);
    return _28;
}

Result__Uint64_Array__uint8_t Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env(void *_env_raw, Array__uint8_t* bs) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty* _env = _env_raw;
    Maybe__Uint64 _14 = (*_env->f).env ? ((Maybe__Uint64(*)(LambdaEnv, ByteOrder, Array__uint8_t*))(*_env->f).callback)((*_env->f).env, _env->order, bs) : ((Maybe__Uint64(*)(ByteOrder, Array__uint8_t*))(*_env->f).callback)(_env->order, bs);
    Result__Uint64_Array__uint8_t _28;
    if(_14._tag == Maybe__Uint64_Nothing_tag) {
        Maybe__Uint64 _14_temp = _14;
        // Case expr:
        Array__uint8_t _20 = Array_copy__uint8_t(bs);
        Result__Uint64_Array__uint8_t _21 = Result_Error__Array__uint8_t_Uint64(_20);
        _28 = _21;
    }
    else if(_14._tag == Maybe__Uint64_Just_tag) {
        Maybe__Uint64 _14_temp = _14;
        Uint64 i = _14_temp.u.Just.member0;
        // Case expr:
        Result__Uint64_Array__uint8_t _27 = Result_Success__Uint64_Array__uint8_t(i);
        _28 = _27;
    }
    else UNHANDLED("Binary.carp", 61);
    return _28;
}

String Binary__Lambda_bytes_MINUS__GT_hex_MINUS_string_14_env(uint8_t* b) {
    uint8_t _12 = Byte_copy(b);
    String _13 = Binary_to_MINUS_hex_MINUS_str(_12);
    return _13;
}

Array__uint8_t Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint16* i) {
    Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty* _env = _env_raw;
    Uint16 _14 = Uint16_copy(i);
    Array__uint8_t _15 = Binary_int16_MINUS__GT_bytes(_env->order, _14);
    return _15;
}

Uint32 Binary__Lambda_int32_MINUS__GT_bytes_16_env(void *_env_raw, Long lng) {
    Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty* _env = _env_raw;
    Uint32 _14 = Uint32_from_MINUS_long(lng);
    Uint32 _15 = Uint32_bit_MINUS_shift_MINUS_right(_env->i, _14);
    return _15;
}

Array__uint8_t Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint32* i) {
    Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty* _env = _env_raw;
    Uint32 _14 = Uint32_copy(i);
    Array__uint8_t _15 = Binary_int32_MINUS__GT_bytes(_env->order, _14);
    return _15;
}

Uint64 Binary__Lambda_int64_MINUS__GT_bytes_16_env(void *_env_raw, Long lng) {
    Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty* _env = _env_raw;
    Uint64 _14 = Uint64_from_MINUS_long(lng);
    Uint64 _15 = Uint64_bit_MINUS_shift_MINUS_right(_env->i, _14);
    return _15;
}

Array__uint8_t Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env(void *_env_raw, Uint64* i) {
    Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty* _env = _env_raw;
    Uint64 _14 = Uint64_copy(i);
    Array__uint8_t _15 = Binary_int64_MINUS__GT_bytes(_env->order, _14);
    return _15;
}

int Binary__Lambda_remaining_MINUS_bytes_16_env(int x, int* y) {
    int _14 = Int_copy(y);
    int _15 = Int__PLUS_(x, _14);
    return _15;
}

int Binary__Lambda_remaining_MINUS_bytes__Uint16_uint8_t_16_env(int x, int* y) {
    int _14 = Int_copy(y);
    int _15 = Int__PLUS_(x, _14);
    return _15;
}

int Binary__Lambda_remaining_MINUS_bytes__Uint32_uint8_t_16_env(int x, int* y) {
    int _14 = Int_copy(y);
    int _15 = Int__PLUS_(x, _14);
    return _15;
}

int Binary__Lambda_remaining_MINUS_bytes__Uint64_uint8_t_16_env(int x, int* y) {
    int _14 = Int_copy(y);
    int _15 = Int__PLUS_(x, _14);
    return _15;
}

Uint16 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty* _env = _env_raw;
    Uint16 _18 = Binary_unsafe_MINUS_bytes_MINUS__GT_int16(_env->order, b);
    return _18;
}

Uint32 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty* _env = _env_raw;
    Uint32 _18 = Binary_unsafe_MINUS_bytes_MINUS__GT_int32(_env->order, b);
    return _18;
}

Uint64 Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env(void *_env_raw, Array__uint8_t* b) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty* _env = _env_raw;
    Uint64 _18 = Binary_unsafe_MINUS_bytes_MINUS__GT_int64(_env->order, b);
    return _18;
}

Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16(Lambda* f, ByteOrder order) {
    // This lambda captures 2 variables: f, order
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty *_29_env = CARP_MALLOC(sizeof(Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty));
    _29_env->f = f;
    _29_env->order = order;
    Lambda _29 = {
      .callback = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env,
      .env = _29_env,
      .delete = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_delete,
      .copy = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_copy
    };
    return _29;
}

Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32(Lambda* f, ByteOrder order) {
    // This lambda captures 2 variables: f, order
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty *_29_env = CARP_MALLOC(sizeof(Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty));
    _29_env->f = f;
    _29_env->order = order;
    Lambda _29 = {
      .callback = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env,
      .env = _29_env,
      .delete = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_delete,
      .copy = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_copy
    };
    return _29;
}

Lambda Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64(Lambda* f, ByteOrder order) {
    // This lambda captures 2 variables: f, order
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty *_29_env = CARP_MALLOC(sizeof(Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty));
    _29_env->f = f;
    _29_env->order = order;
    Lambda _29 = {
      .callback = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env,
      .env = _29_env,
      .delete = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_delete,
      .copy = (void*)Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_copy
    };
    return _29;
}

String Binary_bytes_MINUS__GT_hex_MINUS_string(Array__uint8_t* bs) {
    String _27;
    /* let */ {
        // This lambda captures 0 variables: 
        Lambda _14 = {
          .callback = (void*)Binary__Lambda_bytes_MINUS__GT_hex_MINUS_string_14_env,
          .env = NULL,
          .delete = (void*)NULL,
          .copy = (void*)NULL
        };
        Lambda f = _14;
        static String _17 = " ";
        String *_17_ref = &_17;
        Lambda* _22 = &f; // ref
        Array__String _24 = Array_copy_MINUS_map__uint8_t_String(_22, bs);
        Array__String* _25 = &_24; // ref
        String _26 = String_join(_17_ref, _25);
        _27 = _26;
        Array_delete__String(_24);
        Function_delete__uint8_t_MUL__String(f);
    }
    return _27;
}

Maybe__Uint16 Binary_bytes_MINUS__GT_int16(ByteOrder order, Array__uint8_t* bytes) {
    Maybe__Uint16 _83;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _13 = Array_nth__uint8_t(bytes, 0);
        Maybe__Uint16 _1000003;
        if(_13._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _13_temp = _13;
            // Case expr:
            Maybe__Uint16 _1000006 = Maybe_Nothing__Uint16();
            _1000003 = _1000006;
        }
        else if(_13._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _13_temp = _13;
            uint8_t zip1009 = _13_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _25 = Array_nth__uint8_t(bytes, 1);
            Maybe__Uint16 _1000008;
            if(_25._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _25_temp = _25;
                // Case expr:
                Maybe__Uint16 _1000011 = Maybe_Nothing__Uint16();
                _1000008 = _1000011;
            }
            else if(_25._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _25_temp = _25;
                uint8_t zip1010 = _25_temp.u.Just.member0;
                // Case expr:
                Lambda _36 = { .callback = (void*)Binary_to_MINUS_int16, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int16 (LookupGlobal ExternalCode AFunction)
                Lambda* _37 = &_36; // ref
                Uint16 _1000014 = (*_37).env ? ((Uint16(*)(LambdaEnv, uint8_t, uint8_t))(*_37).callback)((*_37).env, zip1009, zip1010) : ((Uint16(*)(uint8_t, uint8_t))(*_37).callback)(zip1009, zip1010);
                Maybe__Uint16 _1000013 = Maybe_Just__Uint16(_1000014);
                _1000008 = _1000013;
            }
            else UNHANDLED("Binary.carp", 112);
            _1000003 = _1000008;
        }
        else UNHANDLED("Binary.carp", 112);
        _83 = _1000003;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _51 = Array_nth__uint8_t(bytes, 1);
        Maybe__Uint16 _1000016;
        if(_51._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _51_temp = _51;
            // Case expr:
            Maybe__Uint16 _1000019 = Maybe_Nothing__Uint16();
            _1000016 = _1000019;
        }
        else if(_51._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _51_temp = _51;
            uint8_t zip1011 = _51_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _63 = Array_nth__uint8_t(bytes, 0);
            Maybe__Uint16 _1000021;
            if(_63._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _63_temp = _63;
                // Case expr:
                Maybe__Uint16 _1000024 = Maybe_Nothing__Uint16();
                _1000021 = _1000024;
            }
            else if(_63._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _63_temp = _63;
                uint8_t zip1012 = _63_temp.u.Just.member0;
                // Case expr:
                Lambda _74 = { .callback = (void*)Binary_to_MINUS_int16, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int16 (LookupGlobal ExternalCode AFunction)
                Lambda* _75 = &_74; // ref
                Uint16 _1000027 = (*_75).env ? ((Uint16(*)(LambdaEnv, uint8_t, uint8_t))(*_75).callback)((*_75).env, zip1011, zip1012) : ((Uint16(*)(uint8_t, uint8_t))(*_75).callback)(zip1011, zip1012);
                Maybe__Uint16 _1000026 = Maybe_Just__Uint16(_1000027);
                _1000021 = _1000026;
            }
            else UNHANDLED("Binary.carp", 112);
            _1000016 = _1000021;
        }
        else UNHANDLED("Binary.carp", 112);
        _83 = _1000016;
    }
    else UNHANDLED("Binary.carp", 112);
    return _83;
}

Pair__Array__Uint16_int Binary_bytes_MINUS__GT_int16_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Pair__Array__Uint16_int _43;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 2);
        Array__Array__uint8_t partitions = _10;
        Lambda _14 = { .callback = (void*)Binary_bytes_MINUS__GT_int16, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.bytes->int16 (LookupGlobal CarpLand AFunction)
        Lambda* _15 = &_14; // ref
        Lambda _17 = Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16(_15, order);
        Lambda f = _17;
        Pair__Array__Uint16_int _42;
        /* let */ {
            Lambda* _24 = &f; // ref
            Array__Array__uint8_t* _27 = &partitions; // ref
            Array__Result__Uint16_Array__uint8_t _28 = Array_copy_MINUS_map__Array__uint8_t_Result__Uint16_Array__uint8_t(_24, _27);
            Array__Result__Uint16_Array__uint8_t results = _28;
            Array__Result__Uint16_Array__uint8_t* _34 = &results; // ref
            Array__Uint16 _35 = Binary_interpreted__Uint16_Array__uint8_t(_34);
            Array__Result__Uint16_Array__uint8_t* _39 = &results; // ref
            int _40 = Binary_remaining_MINUS_bytes__Uint16_uint8_t(_39);
            Pair__Array__Uint16_int _41 = Pair_init__Array__Uint16_int(_35, _40);
            _42 = _41;
            Array_delete__Result__Uint16_Array__uint8_t(results);
        }
        _43 = _42;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t(f);
    }
    return _43;
}

Result__Array__Uint16_int Binary_bytes_MINUS__GT_int16_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs) {
    Result__Array__Uint16_int _46;
    /* let */ {
        Pair__Array__Uint16_int _10 = Binary_bytes_MINUS__GT_int16_MINUS_seq(order, bs);
        Pair__Array__Uint16_int r = _10;
        Result__Array__Uint16_int _45;
        Pair__Array__Uint16_int* _19 = &r; // ref
        int* _20 = Pair_b__Array__Uint16_int(_19);
        int _21 = Int_copy(_20);
        bool _22 = Int__EQ_(0, _21);
        if (_22) {
            Pair__Array__Uint16_int* _29 = &r; // ref
            Array__Uint16* _30 = Pair_a__Array__Uint16_int(_29);
            Array__Uint16 _31 = Array_copy__Uint16(_30);
            Result__Array__Uint16_int _32 = Result_Success__Array__Uint16_int(_31);
            Result__Array__Uint16_int _33 = _32;
            _45 = _33;
        } else {
            Pair__Array__Uint16_int* _40 = &r; // ref
            int* _41 = Pair_b__Array__Uint16_int(_40);
            int _42 = Int_copy(_41);
            Result__Array__Uint16_int _43 = Result_Error__int_Array__Uint16(_42);
            Result__Array__Uint16_int _44 = _43;
            _45 = _44;
        }
        _46 = _45;
        Pair_delete__Array__Uint16_int(r);
    }
    return _46;
}

Maybe__Uint32 Binary_bytes_MINUS__GT_int32(ByteOrder order, Array__uint8_t* bs) {
    Maybe__Uint32 _139;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _13 = Array_nth__uint8_t(bs, 0);
        Maybe__Uint32 _1000003;
        if(_13._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _13_temp = _13;
            // Case expr:
            Maybe__Uint32 _1000006 = Maybe_Nothing__Uint32();
            _1000003 = _1000006;
        }
        else if(_13._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _13_temp = _13;
            uint8_t zip1013 = _13_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _25 = Array_nth__uint8_t(bs, 1);
            Maybe__Uint32 _1000008;
            if(_25._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _25_temp = _25;
                // Case expr:
                Maybe__Uint32 _1000011 = Maybe_Nothing__Uint32();
                _1000008 = _1000011;
            }
            else if(_25._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _25_temp = _25;
                uint8_t zip1014 = _25_temp.u.Just.member0;
                // Case expr:
                Maybe__uint8_t _37 = Array_nth__uint8_t(bs, 2);
                Maybe__Uint32 _1000013;
                if(_37._tag == Maybe__uint8_t_Nothing_tag) {
                    Maybe__uint8_t _37_temp = _37;
                    // Case expr:
                    Maybe__Uint32 _1000016 = Maybe_Nothing__Uint32();
                    _1000013 = _1000016;
                }
                else if(_37._tag == Maybe__uint8_t_Just_tag) {
                    Maybe__uint8_t _37_temp = _37;
                    uint8_t zip1015 = _37_temp.u.Just.member0;
                    // Case expr:
                    Maybe__uint8_t _49 = Array_nth__uint8_t(bs, 3);
                    Maybe__Uint32 _1000018;
                    if(_49._tag == Maybe__uint8_t_Nothing_tag) {
                        Maybe__uint8_t _49_temp = _49;
                        // Case expr:
                        Maybe__Uint32 _1000021 = Maybe_Nothing__Uint32();
                        _1000018 = _1000021;
                    }
                    else if(_49._tag == Maybe__uint8_t_Just_tag) {
                        Maybe__uint8_t _49_temp = _49;
                        uint8_t zip1016 = _49_temp.u.Just.member0;
                        // Case expr:
                        Lambda _60 = { .callback = (void*)Binary_to_MINUS_int32, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int32 (LookupGlobal ExternalCode AFunction)
                        Lambda* _61 = &_60; // ref
                        Uint32 _1000024 = (*_61).env ? ((Uint32(*)(LambdaEnv, uint8_t, uint8_t, uint8_t, uint8_t))(*_61).callback)((*_61).env, zip1013, zip1014, zip1015, zip1016) : ((Uint32(*)(uint8_t, uint8_t, uint8_t, uint8_t))(*_61).callback)(zip1013, zip1014, zip1015, zip1016);
                        Maybe__Uint32 _1000023 = Maybe_Just__Uint32(_1000024);
                        _1000018 = _1000023;
                    }
                    else UNHANDLED("Binary.carp", 186);
                    _1000013 = _1000018;
                }
                else UNHANDLED("Binary.carp", 186);
                _1000008 = _1000013;
            }
            else UNHANDLED("Binary.carp", 186);
            _1000003 = _1000008;
        }
        else UNHANDLED("Binary.carp", 186);
        _139 = _1000003;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _79 = Array_nth__uint8_t(bs, 3);
        Maybe__Uint32 _1000026;
        if(_79._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _79_temp = _79;
            // Case expr:
            Maybe__Uint32 _1000029 = Maybe_Nothing__Uint32();
            _1000026 = _1000029;
        }
        else if(_79._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _79_temp = _79;
            uint8_t zip1017 = _79_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _91 = Array_nth__uint8_t(bs, 2);
            Maybe__Uint32 _1000031;
            if(_91._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _91_temp = _91;
                // Case expr:
                Maybe__Uint32 _1000034 = Maybe_Nothing__Uint32();
                _1000031 = _1000034;
            }
            else if(_91._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _91_temp = _91;
                uint8_t zip1018 = _91_temp.u.Just.member0;
                // Case expr:
                Maybe__uint8_t _103 = Array_nth__uint8_t(bs, 1);
                Maybe__Uint32 _1000036;
                if(_103._tag == Maybe__uint8_t_Nothing_tag) {
                    Maybe__uint8_t _103_temp = _103;
                    // Case expr:
                    Maybe__Uint32 _1000039 = Maybe_Nothing__Uint32();
                    _1000036 = _1000039;
                }
                else if(_103._tag == Maybe__uint8_t_Just_tag) {
                    Maybe__uint8_t _103_temp = _103;
                    uint8_t zip1019 = _103_temp.u.Just.member0;
                    // Case expr:
                    Maybe__uint8_t _115 = Array_nth__uint8_t(bs, 0);
                    Maybe__Uint32 _1000041;
                    if(_115._tag == Maybe__uint8_t_Nothing_tag) {
                        Maybe__uint8_t _115_temp = _115;
                        // Case expr:
                        Maybe__Uint32 _1000044 = Maybe_Nothing__Uint32();
                        _1000041 = _1000044;
                    }
                    else if(_115._tag == Maybe__uint8_t_Just_tag) {
                        Maybe__uint8_t _115_temp = _115;
                        uint8_t zip1020 = _115_temp.u.Just.member0;
                        // Case expr:
                        Lambda _126 = { .callback = (void*)Binary_to_MINUS_int32, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int32 (LookupGlobal ExternalCode AFunction)
                        Lambda* _127 = &_126; // ref
                        Uint32 _1000047 = (*_127).env ? ((Uint32(*)(LambdaEnv, uint8_t, uint8_t, uint8_t, uint8_t))(*_127).callback)((*_127).env, zip1017, zip1018, zip1019, zip1020) : ((Uint32(*)(uint8_t, uint8_t, uint8_t, uint8_t))(*_127).callback)(zip1017, zip1018, zip1019, zip1020);
                        Maybe__Uint32 _1000046 = Maybe_Just__Uint32(_1000047);
                        _1000041 = _1000046;
                    }
                    else UNHANDLED("Binary.carp", 186);
                    _1000036 = _1000041;
                }
                else UNHANDLED("Binary.carp", 186);
                _1000031 = _1000036;
            }
            else UNHANDLED("Binary.carp", 186);
            _1000026 = _1000031;
        }
        else UNHANDLED("Binary.carp", 186);
        _139 = _1000026;
    }
    else UNHANDLED("Binary.carp", 186);
    return _139;
}

Pair__Array__Uint32_int Binary_bytes_MINUS__GT_int32_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Pair__Array__Uint32_int _43;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 4);
        Array__Array__uint8_t partitions = _10;
        Lambda _14 = { .callback = (void*)Binary_bytes_MINUS__GT_int32, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.bytes->int32 (LookupGlobal CarpLand AFunction)
        Lambda* _15 = &_14; // ref
        Lambda _17 = Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32(_15, order);
        Lambda f = _17;
        Pair__Array__Uint32_int _42;
        /* let */ {
            Lambda* _24 = &f; // ref
            Array__Array__uint8_t* _27 = &partitions; // ref
            Array__Result__Uint32_Array__uint8_t _28 = Array_copy_MINUS_map__Array__uint8_t_Result__Uint32_Array__uint8_t(_24, _27);
            Array__Result__Uint32_Array__uint8_t results = _28;
            Array__Result__Uint32_Array__uint8_t* _34 = &results; // ref
            Array__Uint32 _35 = Binary_interpreted__Uint32_Array__uint8_t(_34);
            Array__Result__Uint32_Array__uint8_t* _39 = &results; // ref
            int _40 = Binary_remaining_MINUS_bytes__Uint32_uint8_t(_39);
            Pair__Array__Uint32_int _41 = Pair_init__Array__Uint32_int(_35, _40);
            _42 = _41;
            Array_delete__Result__Uint32_Array__uint8_t(results);
        }
        _43 = _42;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t(f);
    }
    return _43;
}

Result__Array__Uint32_int Binary_bytes_MINUS__GT_int32_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs) {
    Result__Array__Uint32_int _46;
    /* let */ {
        Pair__Array__Uint32_int _10 = Binary_bytes_MINUS__GT_int32_MINUS_seq(order, bs);
        Pair__Array__Uint32_int r = _10;
        Result__Array__Uint32_int _45;
        Pair__Array__Uint32_int* _19 = &r; // ref
        int* _20 = Pair_b__Array__Uint32_int(_19);
        int _21 = Int_copy(_20);
        bool _22 = Int__EQ_(0, _21);
        if (_22) {
            Pair__Array__Uint32_int* _29 = &r; // ref
            Array__Uint32* _30 = Pair_a__Array__Uint32_int(_29);
            Array__Uint32 _31 = Array_copy__Uint32(_30);
            Result__Array__Uint32_int _32 = Result_Success__Array__Uint32_int(_31);
            Result__Array__Uint32_int _33 = _32;
            _45 = _33;
        } else {
            Pair__Array__Uint32_int* _40 = &r; // ref
            int* _41 = Pair_b__Array__Uint32_int(_40);
            int _42 = Int_copy(_41);
            Result__Array__Uint32_int _43 = Result_Error__int_Array__Uint32(_42);
            Result__Array__Uint32_int _44 = _43;
            _45 = _44;
        }
        _46 = _45;
        Pair_delete__Array__Uint32_int(r);
    }
    return _46;
}

Maybe__Uint64 Binary_bytes_MINUS__GT_int64(ByteOrder order, Array__uint8_t* bs) {
    Maybe__Uint64 _251;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _13 = Array_nth__uint8_t(bs, 0);
        Maybe__Uint64 _1000003;
        if(_13._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _13_temp = _13;
            // Case expr:
            Maybe__Uint64 _1000006 = Maybe_Nothing__Uint64();
            _1000003 = _1000006;
        }
        else if(_13._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _13_temp = _13;
            uint8_t zip1021 = _13_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _25 = Array_nth__uint8_t(bs, 1);
            Maybe__Uint64 _1000008;
            if(_25._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _25_temp = _25;
                // Case expr:
                Maybe__Uint64 _1000011 = Maybe_Nothing__Uint64();
                _1000008 = _1000011;
            }
            else if(_25._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _25_temp = _25;
                uint8_t zip1022 = _25_temp.u.Just.member0;
                // Case expr:
                Maybe__uint8_t _37 = Array_nth__uint8_t(bs, 2);
                Maybe__Uint64 _1000013;
                if(_37._tag == Maybe__uint8_t_Nothing_tag) {
                    Maybe__uint8_t _37_temp = _37;
                    // Case expr:
                    Maybe__Uint64 _1000016 = Maybe_Nothing__Uint64();
                    _1000013 = _1000016;
                }
                else if(_37._tag == Maybe__uint8_t_Just_tag) {
                    Maybe__uint8_t _37_temp = _37;
                    uint8_t zip1023 = _37_temp.u.Just.member0;
                    // Case expr:
                    Maybe__uint8_t _49 = Array_nth__uint8_t(bs, 3);
                    Maybe__Uint64 _1000018;
                    if(_49._tag == Maybe__uint8_t_Nothing_tag) {
                        Maybe__uint8_t _49_temp = _49;
                        // Case expr:
                        Maybe__Uint64 _1000021 = Maybe_Nothing__Uint64();
                        _1000018 = _1000021;
                    }
                    else if(_49._tag == Maybe__uint8_t_Just_tag) {
                        Maybe__uint8_t _49_temp = _49;
                        uint8_t zip1024 = _49_temp.u.Just.member0;
                        // Case expr:
                        Maybe__uint8_t _61 = Array_nth__uint8_t(bs, 4);
                        Maybe__Uint64 _1000023;
                        if(_61._tag == Maybe__uint8_t_Nothing_tag) {
                            Maybe__uint8_t _61_temp = _61;
                            // Case expr:
                            Maybe__Uint64 _1000026 = Maybe_Nothing__Uint64();
                            _1000023 = _1000026;
                        }
                        else if(_61._tag == Maybe__uint8_t_Just_tag) {
                            Maybe__uint8_t _61_temp = _61;
                            uint8_t zip1025 = _61_temp.u.Just.member0;
                            // Case expr:
                            Maybe__uint8_t _73 = Array_nth__uint8_t(bs, 5);
                            Maybe__Uint64 _1000028;
                            if(_73._tag == Maybe__uint8_t_Nothing_tag) {
                                Maybe__uint8_t _73_temp = _73;
                                // Case expr:
                                Maybe__Uint64 _1000031 = Maybe_Nothing__Uint64();
                                _1000028 = _1000031;
                            }
                            else if(_73._tag == Maybe__uint8_t_Just_tag) {
                                Maybe__uint8_t _73_temp = _73;
                                uint8_t zip1026 = _73_temp.u.Just.member0;
                                // Case expr:
                                Maybe__uint8_t _85 = Array_nth__uint8_t(bs, 6);
                                Maybe__Uint64 _1000033;
                                if(_85._tag == Maybe__uint8_t_Nothing_tag) {
                                    Maybe__uint8_t _85_temp = _85;
                                    // Case expr:
                                    Maybe__Uint64 _1000036 = Maybe_Nothing__Uint64();
                                    _1000033 = _1000036;
                                }
                                else if(_85._tag == Maybe__uint8_t_Just_tag) {
                                    Maybe__uint8_t _85_temp = _85;
                                    uint8_t zip1027 = _85_temp.u.Just.member0;
                                    // Case expr:
                                    Maybe__uint8_t _97 = Array_nth__uint8_t(bs, 7);
                                    Maybe__Uint64 _1000038;
                                    if(_97._tag == Maybe__uint8_t_Nothing_tag) {
                                        Maybe__uint8_t _97_temp = _97;
                                        // Case expr:
                                        Maybe__Uint64 _1000041 = Maybe_Nothing__Uint64();
                                        _1000038 = _1000041;
                                    }
                                    else if(_97._tag == Maybe__uint8_t_Just_tag) {
                                        Maybe__uint8_t _97_temp = _97;
                                        uint8_t zip1028 = _97_temp.u.Just.member0;
                                        // Case expr:
                                        Lambda _108 = { .callback = (void*)Binary_to_MINUS_int64, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int64 (LookupGlobal ExternalCode AFunction)
                                        Lambda* _109 = &_108; // ref
                                        Uint64 _1000044 = (*_109).env ? ((Uint64(*)(LambdaEnv, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t))(*_109).callback)((*_109).env, zip1021, zip1022, zip1023, zip1024, zip1025, zip1026, zip1027, zip1028) : ((Uint64(*)(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t))(*_109).callback)(zip1021, zip1022, zip1023, zip1024, zip1025, zip1026, zip1027, zip1028);
                                        Maybe__Uint64 _1000043 = Maybe_Just__Uint64(_1000044);
                                        _1000038 = _1000043;
                                    }
                                    else UNHANDLED("Binary.carp", 269);
                                    _1000033 = _1000038;
                                }
                                else UNHANDLED("Binary.carp", 269);
                                _1000028 = _1000033;
                            }
                            else UNHANDLED("Binary.carp", 269);
                            _1000023 = _1000028;
                        }
                        else UNHANDLED("Binary.carp", 269);
                        _1000018 = _1000023;
                    }
                    else UNHANDLED("Binary.carp", 269);
                    _1000013 = _1000018;
                }
                else UNHANDLED("Binary.carp", 269);
                _1000008 = _1000013;
            }
            else UNHANDLED("Binary.carp", 269);
            _1000003 = _1000008;
        }
        else UNHANDLED("Binary.carp", 269);
        _251 = _1000003;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Maybe__uint8_t _135 = Array_nth__uint8_t(bs, 7);
        Maybe__Uint64 _1000046;
        if(_135._tag == Maybe__uint8_t_Nothing_tag) {
            Maybe__uint8_t _135_temp = _135;
            // Case expr:
            Maybe__Uint64 _1000049 = Maybe_Nothing__Uint64();
            _1000046 = _1000049;
        }
        else if(_135._tag == Maybe__uint8_t_Just_tag) {
            Maybe__uint8_t _135_temp = _135;
            uint8_t zip1029 = _135_temp.u.Just.member0;
            // Case expr:
            Maybe__uint8_t _147 = Array_nth__uint8_t(bs, 6);
            Maybe__Uint64 _1000051;
            if(_147._tag == Maybe__uint8_t_Nothing_tag) {
                Maybe__uint8_t _147_temp = _147;
                // Case expr:
                Maybe__Uint64 _1000054 = Maybe_Nothing__Uint64();
                _1000051 = _1000054;
            }
            else if(_147._tag == Maybe__uint8_t_Just_tag) {
                Maybe__uint8_t _147_temp = _147;
                uint8_t zip1030 = _147_temp.u.Just.member0;
                // Case expr:
                Maybe__uint8_t _159 = Array_nth__uint8_t(bs, 5);
                Maybe__Uint64 _1000056;
                if(_159._tag == Maybe__uint8_t_Nothing_tag) {
                    Maybe__uint8_t _159_temp = _159;
                    // Case expr:
                    Maybe__Uint64 _1000059 = Maybe_Nothing__Uint64();
                    _1000056 = _1000059;
                }
                else if(_159._tag == Maybe__uint8_t_Just_tag) {
                    Maybe__uint8_t _159_temp = _159;
                    uint8_t zip1031 = _159_temp.u.Just.member0;
                    // Case expr:
                    Maybe__uint8_t _171 = Array_nth__uint8_t(bs, 4);
                    Maybe__Uint64 _1000061;
                    if(_171._tag == Maybe__uint8_t_Nothing_tag) {
                        Maybe__uint8_t _171_temp = _171;
                        // Case expr:
                        Maybe__Uint64 _1000064 = Maybe_Nothing__Uint64();
                        _1000061 = _1000064;
                    }
                    else if(_171._tag == Maybe__uint8_t_Just_tag) {
                        Maybe__uint8_t _171_temp = _171;
                        uint8_t zip1032 = _171_temp.u.Just.member0;
                        // Case expr:
                        Maybe__uint8_t _183 = Array_nth__uint8_t(bs, 3);
                        Maybe__Uint64 _1000066;
                        if(_183._tag == Maybe__uint8_t_Nothing_tag) {
                            Maybe__uint8_t _183_temp = _183;
                            // Case expr:
                            Maybe__Uint64 _1000069 = Maybe_Nothing__Uint64();
                            _1000066 = _1000069;
                        }
                        else if(_183._tag == Maybe__uint8_t_Just_tag) {
                            Maybe__uint8_t _183_temp = _183;
                            uint8_t zip1033 = _183_temp.u.Just.member0;
                            // Case expr:
                            Maybe__uint8_t _195 = Array_nth__uint8_t(bs, 2);
                            Maybe__Uint64 _1000071;
                            if(_195._tag == Maybe__uint8_t_Nothing_tag) {
                                Maybe__uint8_t _195_temp = _195;
                                // Case expr:
                                Maybe__Uint64 _1000074 = Maybe_Nothing__Uint64();
                                _1000071 = _1000074;
                            }
                            else if(_195._tag == Maybe__uint8_t_Just_tag) {
                                Maybe__uint8_t _195_temp = _195;
                                uint8_t zip1034 = _195_temp.u.Just.member0;
                                // Case expr:
                                Maybe__uint8_t _207 = Array_nth__uint8_t(bs, 1);
                                Maybe__Uint64 _1000076;
                                if(_207._tag == Maybe__uint8_t_Nothing_tag) {
                                    Maybe__uint8_t _207_temp = _207;
                                    // Case expr:
                                    Maybe__Uint64 _1000079 = Maybe_Nothing__Uint64();
                                    _1000076 = _1000079;
                                }
                                else if(_207._tag == Maybe__uint8_t_Just_tag) {
                                    Maybe__uint8_t _207_temp = _207;
                                    uint8_t zip1035 = _207_temp.u.Just.member0;
                                    // Case expr:
                                    Maybe__uint8_t _219 = Array_nth__uint8_t(bs, 0);
                                    Maybe__Uint64 _1000081;
                                    if(_219._tag == Maybe__uint8_t_Nothing_tag) {
                                        Maybe__uint8_t _219_temp = _219;
                                        // Case expr:
                                        Maybe__Uint64 _1000084 = Maybe_Nothing__Uint64();
                                        _1000081 = _1000084;
                                    }
                                    else if(_219._tag == Maybe__uint8_t_Just_tag) {
                                        Maybe__uint8_t _219_temp = _219;
                                        uint8_t zip1036 = _219_temp.u.Just.member0;
                                        // Case expr:
                                        Lambda _230 = { .callback = (void*)Binary_to_MINUS_int64, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.to-int64 (LookupGlobal ExternalCode AFunction)
                                        Lambda* _231 = &_230; // ref
                                        Uint64 _1000087 = (*_231).env ? ((Uint64(*)(LambdaEnv, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t))(*_231).callback)((*_231).env, zip1029, zip1030, zip1031, zip1032, zip1033, zip1034, zip1035, zip1036) : ((Uint64(*)(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t))(*_231).callback)(zip1029, zip1030, zip1031, zip1032, zip1033, zip1034, zip1035, zip1036);
                                        Maybe__Uint64 _1000086 = Maybe_Just__Uint64(_1000087);
                                        _1000081 = _1000086;
                                    }
                                    else UNHANDLED("Binary.carp", 269);
                                    _1000076 = _1000081;
                                }
                                else UNHANDLED("Binary.carp", 269);
                                _1000071 = _1000076;
                            }
                            else UNHANDLED("Binary.carp", 269);
                            _1000066 = _1000071;
                        }
                        else UNHANDLED("Binary.carp", 269);
                        _1000061 = _1000066;
                    }
                    else UNHANDLED("Binary.carp", 269);
                    _1000056 = _1000061;
                }
                else UNHANDLED("Binary.carp", 269);
                _1000051 = _1000056;
            }
            else UNHANDLED("Binary.carp", 269);
            _1000046 = _1000051;
        }
        else UNHANDLED("Binary.carp", 269);
        _251 = _1000046;
    }
    else UNHANDLED("Binary.carp", 269);
    return _251;
}

Pair__Array__Uint64_int Binary_bytes_MINUS__GT_int64_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Pair__Array__Uint64_int _43;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 8);
        Array__Array__uint8_t partitions = _10;
        Lambda _14 = { .callback = (void*)Binary_bytes_MINUS__GT_int64, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.bytes->int64 (LookupGlobal CarpLand AFunction)
        Lambda* _15 = &_14; // ref
        Lambda _17 = Binary_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64(_15, order);
        Lambda f = _17;
        Pair__Array__Uint64_int _42;
        /* let */ {
            Lambda* _24 = &f; // ref
            Array__Array__uint8_t* _27 = &partitions; // ref
            Array__Result__Uint64_Array__uint8_t _28 = Array_copy_MINUS_map__Array__uint8_t_Result__Uint64_Array__uint8_t(_24, _27);
            Array__Result__Uint64_Array__uint8_t results = _28;
            Array__Result__Uint64_Array__uint8_t* _34 = &results; // ref
            Array__Uint64 _35 = Binary_interpreted__Uint64_Array__uint8_t(_34);
            Array__Result__Uint64_Array__uint8_t* _39 = &results; // ref
            int _40 = Binary_remaining_MINUS_bytes__Uint64_uint8_t(_39);
            Pair__Array__Uint64_int _41 = Pair_init__Array__Uint64_int(_35, _40);
            _42 = _41;
            Array_delete__Result__Uint64_Array__uint8_t(results);
        }
        _43 = _42;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t(f);
    }
    return _43;
}

Result__Array__Uint64_int Binary_bytes_MINUS__GT_int64_MINUS_seq_MINUS_exact(ByteOrder order, Array__uint8_t* bs) {
    Result__Array__Uint64_int _46;
    /* let */ {
        Pair__Array__Uint64_int _10 = Binary_bytes_MINUS__GT_int64_MINUS_seq(order, bs);
        Pair__Array__Uint64_int r = _10;
        Result__Array__Uint64_int _45;
        Pair__Array__Uint64_int* _19 = &r; // ref
        int* _20 = Pair_b__Array__Uint64_int(_19);
        int _21 = Int_copy(_20);
        bool _22 = Int__EQ_(0, _21);
        if (_22) {
            Pair__Array__Uint64_int* _29 = &r; // ref
            Array__Uint64* _30 = Pair_a__Array__Uint64_int(_29);
            Array__Uint64 _31 = Array_copy__Uint64(_30);
            Result__Array__Uint64_int _32 = Result_Success__Array__Uint64_int(_31);
            Result__Array__Uint64_int _33 = _32;
            _45 = _33;
        } else {
            Pair__Array__Uint64_int* _40 = &r; // ref
            int* _41 = Pair_b__Array__Uint64_int(_40);
            int _42 = Int_copy(_41);
            Result__Array__Uint64_int _43 = Result_Error__int_Array__Uint64(_42);
            Result__Array__Uint64_int _44 = _43;
            _45 = _44;
        }
        _46 = _45;
        Pair_delete__Array__Uint64_int(r);
    }
    return _46;
}

Array__uint8_t Binary_int16_MINUS__GT_bytes(ByteOrder order, Uint16 i) {
    Array__uint8_t _41;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Lambda _11 = { .callback = (void*)Binary_int16_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int16-to-byte (LookupGlobal ExternalCode AFunction)
        Lambda* _12 = &_11; // ref
        Array _21 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(Uint16) * 2) };
        ((Uint16*)_21.data)[0] = i;
        Uint16 _19 = Uint16_from_MINUS_long(8l);
        Uint16 _20 = Uint16_bit_MINUS_shift_MINUS_right(i, _19);
        ((Uint16*)_21.data)[1] = _20;
        Array__Uint16* _22 = &_21; // ref
        Array__uint8_t _23 = Array_copy_MINUS_map__Uint16_uint8_t(_12, _22);
        _41 = _23;
        Array_delete__Uint16(_21);
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        Lambda _28 = { .callback = (void*)Binary_int16_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int16-to-byte (LookupGlobal ExternalCode AFunction)
        Lambda* _29 = &_28; // ref
        Array _38 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(Uint16) * 2) };
        Uint16 _35 = Uint16_from_MINUS_long(8l);
        Uint16 _36 = Uint16_bit_MINUS_shift_MINUS_right(i, _35);
        ((Uint16*)_38.data)[0] = _36;
        ((Uint16*)_38.data)[1] = i;
        Array__Uint16* _39 = &_38; // ref
        Array__uint8_t _40 = Array_copy_MINUS_map__Uint16_uint8_t(_29, _39);
        _41 = _40;
        Array_delete__Uint16(_38);
    }
    else UNHANDLED("Binary.carp", 122);
    return _41;
}

Array__Array__uint8_t Binary_int16_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint16* is) {
    Array__Array__uint8_t _24;
    /* let */ {
        // This lambda captures 1 variables: order
        Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty *_16_env = CARP_MALLOC(sizeof(Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty));
        _16_env->order = order;
        Lambda _16 = {
          .callback = (void*)Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env,
          .env = _16_env,
          .delete = (void*)Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete,
          .copy = (void*)Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy
        };
        Lambda f = _16;
        Lambda* _21 = &f; // ref
        Array__Array__uint8_t _23 = Array_copy_MINUS_map__Uint16_Array__uint8_t(_21, is);
        _24 = _23;
        Function_delete__Uint16_MUL__Array__uint8_t(f);
    }
    return _24;
}

Array__uint8_t Binary_int32_MINUS__GT_bytes(ByteOrder order, Uint32 i) {
    Array__uint8_t _61;
    /* let */ {
        // This lambda captures 1 variables: i
        Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty *_16_env = CARP_MALLOC(sizeof(Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty));
        _16_env->i = i;
        Lambda _16 = {
          .callback = (void*)Binary__Lambda_int32_MINUS__GT_bytes_16_env,
          .env = _16_env,
          .delete = (void*)Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_delete,
          .copy = (void*)Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_copy
        };
        Lambda shift = _16;
        Array__uint8_t _60;
        if(order._tag == ByteOrder_LittleEndian_tag) {
            ByteOrder _19_temp = order;
            // Case expr:
            Lambda _24 = { .callback = (void*)Binary_int32_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int32-to-byte (LookupGlobal ExternalCode AFunction)
            Lambda* _25 = &_24; // ref
            Array _37 = { .len = 4, .capacity = 4, .data = CARP_MALLOC(sizeof(Uint32) * 4) };
            ((Uint32*)_37.data)[0] = i;
            Uint32 _30 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 8l) : ((Uint32(*)(Long))shift.callback)(8l);
            ((Uint32*)_37.data)[1] = _30;
            Uint32 _33 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 16l) : ((Uint32(*)(Long))shift.callback)(16l);
            ((Uint32*)_37.data)[2] = _33;
            Uint32 _36 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 24l) : ((Uint32(*)(Long))shift.callback)(24l);
            ((Uint32*)_37.data)[3] = _36;
            Array__Uint32* _38 = &_37; // ref
            Array__uint8_t _39 = Array_copy_MINUS_map__Uint32_uint8_t(_25, _38);
            _60 = _39;
            Array_delete__Uint32(_37);
        }
        else if(order._tag == ByteOrder_BigEndian_tag) {
            ByteOrder _19_temp = order;
            // Case expr:
            Lambda _44 = { .callback = (void*)Binary_int32_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int32-to-byte (LookupGlobal ExternalCode AFunction)
            Lambda* _45 = &_44; // ref
            Array _57 = { .len = 4, .capacity = 4, .data = CARP_MALLOC(sizeof(Uint32) * 4) };
            Uint32 _49 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 24l) : ((Uint32(*)(Long))shift.callback)(24l);
            ((Uint32*)_57.data)[0] = _49;
            Uint32 _52 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 16l) : ((Uint32(*)(Long))shift.callback)(16l);
            ((Uint32*)_57.data)[1] = _52;
            Uint32 _55 = shift.env ? ((Uint32(*)(LambdaEnv, Long))shift.callback)(shift.env, 8l) : ((Uint32(*)(Long))shift.callback)(8l);
            ((Uint32*)_57.data)[2] = _55;
            ((Uint32*)_57.data)[3] = i;
            Array__Uint32* _58 = &_57; // ref
            Array__uint8_t _59 = Array_copy_MINUS_map__Uint32_uint8_t(_45, _58);
            _60 = _59;
            Array_delete__Uint32(_57);
        }
        else UNHANDLED("Binary.carp", 199);
        _61 = _60;
        Function_delete__Long_Uint32(shift);
    }
    return _61;
}

Array__Array__uint8_t Binary_int32_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint32* is) {
    Array__Array__uint8_t _24;
    /* let */ {
        // This lambda captures 1 variables: order
        Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty *_16_env = CARP_MALLOC(sizeof(Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty));
        _16_env->order = order;
        Lambda _16 = {
          .callback = (void*)Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env,
          .env = _16_env,
          .delete = (void*)Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete,
          .copy = (void*)Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy
        };
        Lambda f = _16;
        Lambda* _21 = &f; // ref
        Array__Array__uint8_t _23 = Array_copy_MINUS_map__Uint32_Array__uint8_t(_21, is);
        _24 = _23;
        Function_delete__Uint32_MUL__Array__uint8_t(f);
    }
    return _24;
}

Array__uint8_t Binary_int64_MINUS__GT_bytes(ByteOrder order, Uint64 i) {
    Array__uint8_t _85;
    /* let */ {
        // This lambda captures 1 variables: i
        Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty *_16_env = CARP_MALLOC(sizeof(Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty));
        _16_env->i = i;
        Lambda _16 = {
          .callback = (void*)Binary__Lambda_int64_MINUS__GT_bytes_16_env,
          .env = _16_env,
          .delete = (void*)Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_delete,
          .copy = (void*)Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_copy
        };
        Lambda shift = _16;
        Array__uint8_t _84;
        if(order._tag == ByteOrder_LittleEndian_tag) {
            ByteOrder _19_temp = order;
            // Case expr:
            Lambda _24 = { .callback = (void*)Binary_int64_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int64-to-byte (LookupGlobal ExternalCode AFunction)
            Lambda* _25 = &_24; // ref
            Array _49 = { .len = 8, .capacity = 8, .data = CARP_MALLOC(sizeof(Uint64) * 8) };
            ((Uint64*)_49.data)[0] = i;
            Uint64 _30 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 8l) : ((Uint64(*)(Long))shift.callback)(8l);
            ((Uint64*)_49.data)[1] = _30;
            Uint64 _33 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 16l) : ((Uint64(*)(Long))shift.callback)(16l);
            ((Uint64*)_49.data)[2] = _33;
            Uint64 _36 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 24l) : ((Uint64(*)(Long))shift.callback)(24l);
            ((Uint64*)_49.data)[3] = _36;
            Uint64 _39 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 32l) : ((Uint64(*)(Long))shift.callback)(32l);
            ((Uint64*)_49.data)[4] = _39;
            Uint64 _42 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 40l) : ((Uint64(*)(Long))shift.callback)(40l);
            ((Uint64*)_49.data)[5] = _42;
            Uint64 _45 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 48l) : ((Uint64(*)(Long))shift.callback)(48l);
            ((Uint64*)_49.data)[6] = _45;
            Uint64 _48 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 56l) : ((Uint64(*)(Long))shift.callback)(56l);
            ((Uint64*)_49.data)[7] = _48;
            Array__Uint64* _50 = &_49; // ref
            Array__uint8_t _51 = Array_copy_MINUS_map__Uint64_uint8_t(_25, _50);
            _84 = _51;
            Array_delete__Uint64(_49);
        }
        else if(order._tag == ByteOrder_BigEndian_tag) {
            ByteOrder _19_temp = order;
            // Case expr:
            Lambda _56 = { .callback = (void*)Binary_int64_MINUS_to_MINUS_byte, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.int64-to-byte (LookupGlobal ExternalCode AFunction)
            Lambda* _57 = &_56; // ref
            Array _81 = { .len = 8, .capacity = 8, .data = CARP_MALLOC(sizeof(Uint64) * 8) };
            Uint64 _61 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 56l) : ((Uint64(*)(Long))shift.callback)(56l);
            ((Uint64*)_81.data)[0] = _61;
            Uint64 _64 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 48l) : ((Uint64(*)(Long))shift.callback)(48l);
            ((Uint64*)_81.data)[1] = _64;
            Uint64 _67 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 40l) : ((Uint64(*)(Long))shift.callback)(40l);
            ((Uint64*)_81.data)[2] = _67;
            Uint64 _70 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 32l) : ((Uint64(*)(Long))shift.callback)(32l);
            ((Uint64*)_81.data)[3] = _70;
            Uint64 _73 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 24l) : ((Uint64(*)(Long))shift.callback)(24l);
            ((Uint64*)_81.data)[4] = _73;
            Uint64 _76 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 16l) : ((Uint64(*)(Long))shift.callback)(16l);
            ((Uint64*)_81.data)[5] = _76;
            Uint64 _79 = shift.env ? ((Uint64(*)(LambdaEnv, Long))shift.callback)(shift.env, 8l) : ((Uint64(*)(Long))shift.callback)(8l);
            ((Uint64*)_81.data)[6] = _79;
            ((Uint64*)_81.data)[7] = i;
            Array__Uint64* _82 = &_81; // ref
            Array__uint8_t _83 = Array_copy_MINUS_map__Uint64_uint8_t(_57, _82);
            _84 = _83;
            Array_delete__Uint64(_81);
        }
        else UNHANDLED("Binary.carp", 285);
        _85 = _84;
        Function_delete__Long_Uint64(shift);
    }
    return _85;
}

Array__Array__uint8_t Binary_int64_MINUS_seq_MINUS__GT_bytes(ByteOrder order, Array__Uint64* is) {
    Array__Array__uint8_t _24;
    /* let */ {
        // This lambda captures 1 variables: order
        Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty *_16_env = CARP_MALLOC(sizeof(Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty));
        _16_env->order = order;
        Lambda _16 = {
          .callback = (void*)Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env,
          .env = _16_env,
          .delete = (void*)Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete,
          .copy = (void*)Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy
        };
        Lambda f = _16;
        Lambda* _21 = &f; // ref
        Array__Array__uint8_t _23 = Array_copy_MINUS_map__Uint64_Array__uint8_t(_21, is);
        _24 = _23;
        Function_delete__Uint64_MUL__Array__uint8_t(f);
    }
    return _24;
}

Array__Uint16 Binary_interpreted__Uint16_Array__uint8_t(Array__Result__Uint16_Array__uint8_t* results) {
    Lambda _6 = { .callback = (void*)Binary_unwrap_MINUS_success__Uint16_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-success__Uint16_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _7 = &_6; // ref
    Lambda _11 = { .callback = (void*)Result_success_QMARK___Uint16_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.success?__Uint16_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _12 = &_11; // ref
    Array__Result__Uint16_Array__uint8_t _14 = Array_copy_MINUS_filter__Result__Uint16_Array__uint8_t(_12, results);
    Array__Result__Uint16_Array__uint8_t* _15 = &_14; // ref
    Array__Uint16 _16 = Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Uint16(_7, _15);
    Array_delete__Result__Uint16_Array__uint8_t(_14);
    return _16;
}

Array__Uint32 Binary_interpreted__Uint32_Array__uint8_t(Array__Result__Uint32_Array__uint8_t* results) {
    Lambda _6 = { .callback = (void*)Binary_unwrap_MINUS_success__Uint32_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-success__Uint32_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _7 = &_6; // ref
    Lambda _11 = { .callback = (void*)Result_success_QMARK___Uint32_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.success?__Uint32_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _12 = &_11; // ref
    Array__Result__Uint32_Array__uint8_t _14 = Array_copy_MINUS_filter__Result__Uint32_Array__uint8_t(_12, results);
    Array__Result__Uint32_Array__uint8_t* _15 = &_14; // ref
    Array__Uint32 _16 = Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Uint32(_7, _15);
    Array_delete__Result__Uint32_Array__uint8_t(_14);
    return _16;
}

Array__Uint64 Binary_interpreted__Uint64_Array__uint8_t(Array__Result__Uint64_Array__uint8_t* results) {
    Lambda _6 = { .callback = (void*)Binary_unwrap_MINUS_success__Uint64_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-success__Uint64_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _7 = &_6; // ref
    Lambda _11 = { .callback = (void*)Result_success_QMARK___Uint64_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.success?__Uint64_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _12 = &_11; // ref
    Array__Result__Uint64_Array__uint8_t _14 = Array_copy_MINUS_filter__Result__Uint64_Array__uint8_t(_12, results);
    Array__Result__Uint64_Array__uint8_t* _15 = &_14; // ref
    Array__Uint64 _16 = Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Uint64(_7, _15);
    Array_delete__Result__Uint64_Array__uint8_t(_14);
    return _16;
}

int Binary_remaining_MINUS_bytes__Uint16_uint8_t(Array__Result__Uint16_Array__uint8_t* results) {
    // This lambda captures 0 variables: 
    Lambda _16 = {
      .callback = (void*)Binary__Lambda_remaining_MINUS_bytes__Uint16_uint8_t_16_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _17 = &_16; // ref
    Lambda _22 = { .callback = (void*)Array_length__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Array.length__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _23 = &_22; // ref
    Lambda _27 = { .callback = (void*)Binary_unwrap_MINUS_error__Uint16_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-error__Uint16_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _28 = &_27; // ref
    Lambda _32 = { .callback = (void*)Result_error_QMARK___Uint16_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.error?__Uint16_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _33 = &_32; // ref
    Array__Result__Uint16_Array__uint8_t _35 = Array_copy_MINUS_filter__Result__Uint16_Array__uint8_t(_33, results);
    Array__Result__Uint16_Array__uint8_t* _36 = &_35; // ref
    Array__Array__uint8_t _37 = Array_copy_MINUS_map__Result__Uint16_Array__uint8_t_Array__uint8_t(_28, _36);
    Array__Array__uint8_t* _38 = &_37; // ref
    Array__int _39 = Array_copy_MINUS_map__Array__uint8_t_int(_23, _38);
    Array__int* _40 = &_39; // ref
    int _41 = Array_reduce__int_int(_17, 0, _40);
    Array_delete__Array__uint8_t(_37);
    Array_delete__Result__Uint16_Array__uint8_t(_35);
    Array_delete__int(_39);
    Function_delete__int_int_MUL__int(_16);
    return _41;
}

int Binary_remaining_MINUS_bytes__Uint32_uint8_t(Array__Result__Uint32_Array__uint8_t* results) {
    // This lambda captures 0 variables: 
    Lambda _16 = {
      .callback = (void*)Binary__Lambda_remaining_MINUS_bytes__Uint32_uint8_t_16_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _17 = &_16; // ref
    Lambda _22 = { .callback = (void*)Array_length__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Array.length__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _23 = &_22; // ref
    Lambda _27 = { .callback = (void*)Binary_unwrap_MINUS_error__Uint32_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-error__Uint32_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _28 = &_27; // ref
    Lambda _32 = { .callback = (void*)Result_error_QMARK___Uint32_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.error?__Uint32_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _33 = &_32; // ref
    Array__Result__Uint32_Array__uint8_t _35 = Array_copy_MINUS_filter__Result__Uint32_Array__uint8_t(_33, results);
    Array__Result__Uint32_Array__uint8_t* _36 = &_35; // ref
    Array__Array__uint8_t _37 = Array_copy_MINUS_map__Result__Uint32_Array__uint8_t_Array__uint8_t(_28, _36);
    Array__Array__uint8_t* _38 = &_37; // ref
    Array__int _39 = Array_copy_MINUS_map__Array__uint8_t_int(_23, _38);
    Array__int* _40 = &_39; // ref
    int _41 = Array_reduce__int_int(_17, 0, _40);
    Array_delete__Array__uint8_t(_37);
    Array_delete__Result__Uint32_Array__uint8_t(_35);
    Array_delete__int(_39);
    Function_delete__int_int_MUL__int(_16);
    return _41;
}

int Binary_remaining_MINUS_bytes__Uint64_uint8_t(Array__Result__Uint64_Array__uint8_t* results) {
    // This lambda captures 0 variables: 
    Lambda _16 = {
      .callback = (void*)Binary__Lambda_remaining_MINUS_bytes__Uint64_uint8_t_16_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _17 = &_16; // ref
    Lambda _22 = { .callback = (void*)Array_length__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Array.length__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _23 = &_22; // ref
    Lambda _27 = { .callback = (void*)Binary_unwrap_MINUS_error__Uint64_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Binary.unwrap-error__Uint64_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _28 = &_27; // ref
    Lambda _32 = { .callback = (void*)Result_error_QMARK___Uint64_Array__uint8_t, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Result.error?__Uint64_Array__uint8_t (LookupGlobal CarpLand AFunction)
    Lambda* _33 = &_32; // ref
    Array__Result__Uint64_Array__uint8_t _35 = Array_copy_MINUS_filter__Result__Uint64_Array__uint8_t(_33, results);
    Array__Result__Uint64_Array__uint8_t* _36 = &_35; // ref
    Array__Array__uint8_t _37 = Array_copy_MINUS_map__Result__Uint64_Array__uint8_t_Array__uint8_t(_28, _36);
    Array__Array__uint8_t* _38 = &_37; // ref
    Array__int _39 = Array_copy_MINUS_map__Array__uint8_t_int(_23, _38);
    Array__int* _40 = &_39; // ref
    int _41 = Array_reduce__int_int(_17, 0, _40);
    Array_delete__Array__uint8_t(_37);
    Array_delete__Result__Uint64_Array__uint8_t(_35);
    Array_delete__int(_39);
    Function_delete__int_int_MUL__int(_16);
    return _41;
}

ByteOrder Binary_system_MINUS_endianness() {
    ByteOrder _17;
    int _6 = Binary_system_MINUS_endianness_MINUS_internal();
    bool _8 = Int__EQ_(_6, 1);
    if (_8) {
        ByteOrder _11 = ByteOrder_LittleEndian();
        ByteOrder _12 = _11;
        _17 = _12;
    } else {
        ByteOrder _15 = ByteOrder_BigEndian();
        ByteOrder _16 = _15;
        _17 = _16;
    }
    return _17;
}

String Binary_to_MINUS_hex_MINUS_str(uint8_t b) {
    String _525;
    /* let */ {
        uint8_t _10 = Byte_from_MINUS_int(240);
        uint8_t _11 = Byte_bit_MINUS_and(b, _10);
        uint8_t hi = _11;
        uint8_t _17 = Byte_from_MINUS_int(4);
        uint8_t _18 = Byte_bit_MINUS_shift_MINUS_left(b, _17);
        uint8_t lo = _18;
        String _267;
        /* let */ {
            uint8_t gensym_MINUS_generated1037 = hi;
            String _266;
            uint8_t _29 = Byte_from_MINUS_int(0);
            bool _30 = Byte__EQ_(gensym_MINUS_generated1037, _29);
            if (_30) {
                static String _33 = "0";
                String *_33_ref = &_33;
                String _34 = String_copy(_33_ref);
                String _35 = _34;
                _266 = _35;
            } else {
                String _264;
                uint8_t _42 = Byte_from_MINUS_int(16);
                bool _43 = Byte__EQ_(gensym_MINUS_generated1037, _42);
                if (_43) {
                    static String _46 = "1";
                    String *_46_ref = &_46;
                    String _47 = String_copy(_46_ref);
                    String _48 = _47;
                    _264 = _48;
                } else {
                    String _262;
                    uint8_t _55 = Byte_from_MINUS_int(32);
                    bool _56 = Byte__EQ_(gensym_MINUS_generated1037, _55);
                    if (_56) {
                        static String _59 = "2";
                        String *_59_ref = &_59;
                        String _60 = String_copy(_59_ref);
                        String _61 = _60;
                        _262 = _61;
                    } else {
                        String _260;
                        uint8_t _68 = Byte_from_MINUS_int(48);
                        bool _69 = Byte__EQ_(gensym_MINUS_generated1037, _68);
                        if (_69) {
                            static String _72 = "3";
                            String *_72_ref = &_72;
                            String _73 = String_copy(_72_ref);
                            String _74 = _73;
                            _260 = _74;
                        } else {
                            String _258;
                            uint8_t _81 = Byte_from_MINUS_int(64);
                            bool _82 = Byte__EQ_(gensym_MINUS_generated1037, _81);
                            if (_82) {
                                static String _85 = "4";
                                String *_85_ref = &_85;
                                String _86 = String_copy(_85_ref);
                                String _87 = _86;
                                _258 = _87;
                            } else {
                                String _256;
                                uint8_t _94 = Byte_from_MINUS_int(80);
                                bool _95 = Byte__EQ_(gensym_MINUS_generated1037, _94);
                                if (_95) {
                                    static String _98 = "5";
                                    String *_98_ref = &_98;
                                    String _99 = String_copy(_98_ref);
                                    String _100 = _99;
                                    _256 = _100;
                                } else {
                                    String _254;
                                    uint8_t _107 = Byte_from_MINUS_int(96);
                                    bool _108 = Byte__EQ_(gensym_MINUS_generated1037, _107);
                                    if (_108) {
                                        static String _111 = "6";
                                        String *_111_ref = &_111;
                                        String _112 = String_copy(_111_ref);
                                        String _113 = _112;
                                        _254 = _113;
                                    } else {
                                        String _252;
                                        uint8_t _120 = Byte_from_MINUS_int(112);
                                        bool _121 = Byte__EQ_(gensym_MINUS_generated1037, _120);
                                        if (_121) {
                                            static String _124 = "7";
                                            String *_124_ref = &_124;
                                            String _125 = String_copy(_124_ref);
                                            String _126 = _125;
                                            _252 = _126;
                                        } else {
                                            String _250;
                                            uint8_t _133 = Byte_from_MINUS_int(128);
                                            bool _134 = Byte__EQ_(gensym_MINUS_generated1037, _133);
                                            if (_134) {
                                                static String _137 = "8";
                                                String *_137_ref = &_137;
                                                String _138 = String_copy(_137_ref);
                                                String _139 = _138;
                                                _250 = _139;
                                            } else {
                                                String _248;
                                                uint8_t _146 = Byte_from_MINUS_int(144);
                                                bool _147 = Byte__EQ_(gensym_MINUS_generated1037, _146);
                                                if (_147) {
                                                    static String _150 = "9";
                                                    String *_150_ref = &_150;
                                                    String _151 = String_copy(_150_ref);
                                                    String _152 = _151;
                                                    _248 = _152;
                                                } else {
                                                    String _246;
                                                    uint8_t _159 = Byte_from_MINUS_int(160);
                                                    bool _160 = Byte__EQ_(gensym_MINUS_generated1037, _159);
                                                    if (_160) {
                                                        static String _163 = "A";
                                                        String *_163_ref = &_163;
                                                        String _164 = String_copy(_163_ref);
                                                        String _165 = _164;
                                                        _246 = _165;
                                                    } else {
                                                        String _244;
                                                        uint8_t _172 = Byte_from_MINUS_int(176);
                                                        bool _173 = Byte__EQ_(gensym_MINUS_generated1037, _172);
                                                        if (_173) {
                                                            static String _176 = "B";
                                                            String *_176_ref = &_176;
                                                            String _177 = String_copy(_176_ref);
                                                            String _178 = _177;
                                                            _244 = _178;
                                                        } else {
                                                            String _242;
                                                            uint8_t _185 = Byte_from_MINUS_int(192);
                                                            bool _186 = Byte__EQ_(gensym_MINUS_generated1037, _185);
                                                            if (_186) {
                                                                static String _189 = "C";
                                                                String *_189_ref = &_189;
                                                                String _190 = String_copy(_189_ref);
                                                                String _191 = _190;
                                                                _242 = _191;
                                                            } else {
                                                                String _240;
                                                                uint8_t _198 = Byte_from_MINUS_int(208);
                                                                bool _199 = Byte__EQ_(gensym_MINUS_generated1037, _198);
                                                                if (_199) {
                                                                    static String _202 = "D";
                                                                    String *_202_ref = &_202;
                                                                    String _203 = String_copy(_202_ref);
                                                                    String _204 = _203;
                                                                    _240 = _204;
                                                                } else {
                                                                    String _238;
                                                                    uint8_t _211 = Byte_from_MINUS_int(224);
                                                                    bool _212 = Byte__EQ_(gensym_MINUS_generated1037, _211);
                                                                    if (_212) {
                                                                        static String _215 = "E";
                                                                        String *_215_ref = &_215;
                                                                        String _216 = String_copy(_215_ref);
                                                                        String _217 = _216;
                                                                        _238 = _217;
                                                                    } else {
                                                                        String _236;
                                                                        uint8_t _224 = Byte_from_MINUS_int(240);
                                                                        bool _225 = Byte__EQ_(gensym_MINUS_generated1037, _224);
                                                                        if (_225) {
                                                                            static String _228 = "F";
                                                                            String *_228_ref = &_228;
                                                                            String _229 = String_copy(_228_ref);
                                                                            String _230 = _229;
                                                                            _236 = _230;
                                                                        } else {
                                                                            static String _233 = "FATAL ERROR IN BIT LAND! ALL IS LOST";
                                                                            String *_233_ref = &_233;
                                                                            String _234 = String_copy(_233_ref);
                                                                            String _235 = _234;
                                                                            _236 = _235;
                                                                        }
                                                                        String _237 = _236;
                                                                        _238 = _237;
                                                                    }
                                                                    String _239 = _238;
                                                                    _240 = _239;
                                                                }
                                                                String _241 = _240;
                                                                _242 = _241;
                                                            }
                                                            String _243 = _242;
                                                            _244 = _243;
                                                        }
                                                        String _245 = _244;
                                                        _246 = _245;
                                                    }
                                                    String _247 = _246;
                                                    _248 = _247;
                                                }
                                                String _249 = _248;
                                                _250 = _249;
                                            }
                                            String _251 = _250;
                                            _252 = _251;
                                        }
                                        String _253 = _252;
                                        _254 = _253;
                                    }
                                    String _255 = _254;
                                    _256 = _255;
                                }
                                String _257 = _256;
                                _258 = _257;
                            }
                            String _259 = _258;
                            _260 = _259;
                        }
                        String _261 = _260;
                        _262 = _261;
                    }
                    String _263 = _262;
                    _264 = _263;
                }
                String _265 = _264;
                _266 = _265;
            }
            _267 = _266;
        }
        String nib_MINUS_one = _267;
        String _516;
        /* let */ {
            uint8_t gensym_MINUS_generated1038 = lo;
            String _515;
            uint8_t _278 = Byte_from_MINUS_int(0);
            bool _279 = Byte__EQ_(gensym_MINUS_generated1038, _278);
            if (_279) {
                static String _282 = "0";
                String *_282_ref = &_282;
                String _283 = String_copy(_282_ref);
                String _284 = _283;
                _515 = _284;
            } else {
                String _513;
                uint8_t _291 = Byte_from_MINUS_int(16);
                bool _292 = Byte__EQ_(gensym_MINUS_generated1038, _291);
                if (_292) {
                    static String _295 = "1";
                    String *_295_ref = &_295;
                    String _296 = String_copy(_295_ref);
                    String _297 = _296;
                    _513 = _297;
                } else {
                    String _511;
                    uint8_t _304 = Byte_from_MINUS_int(32);
                    bool _305 = Byte__EQ_(gensym_MINUS_generated1038, _304);
                    if (_305) {
                        static String _308 = "2";
                        String *_308_ref = &_308;
                        String _309 = String_copy(_308_ref);
                        String _310 = _309;
                        _511 = _310;
                    } else {
                        String _509;
                        uint8_t _317 = Byte_from_MINUS_int(48);
                        bool _318 = Byte__EQ_(gensym_MINUS_generated1038, _317);
                        if (_318) {
                            static String _321 = "3";
                            String *_321_ref = &_321;
                            String _322 = String_copy(_321_ref);
                            String _323 = _322;
                            _509 = _323;
                        } else {
                            String _507;
                            uint8_t _330 = Byte_from_MINUS_int(64);
                            bool _331 = Byte__EQ_(gensym_MINUS_generated1038, _330);
                            if (_331) {
                                static String _334 = "4";
                                String *_334_ref = &_334;
                                String _335 = String_copy(_334_ref);
                                String _336 = _335;
                                _507 = _336;
                            } else {
                                String _505;
                                uint8_t _343 = Byte_from_MINUS_int(80);
                                bool _344 = Byte__EQ_(gensym_MINUS_generated1038, _343);
                                if (_344) {
                                    static String _347 = "5";
                                    String *_347_ref = &_347;
                                    String _348 = String_copy(_347_ref);
                                    String _349 = _348;
                                    _505 = _349;
                                } else {
                                    String _503;
                                    uint8_t _356 = Byte_from_MINUS_int(96);
                                    bool _357 = Byte__EQ_(gensym_MINUS_generated1038, _356);
                                    if (_357) {
                                        static String _360 = "6";
                                        String *_360_ref = &_360;
                                        String _361 = String_copy(_360_ref);
                                        String _362 = _361;
                                        _503 = _362;
                                    } else {
                                        String _501;
                                        uint8_t _369 = Byte_from_MINUS_int(112);
                                        bool _370 = Byte__EQ_(gensym_MINUS_generated1038, _369);
                                        if (_370) {
                                            static String _373 = "7";
                                            String *_373_ref = &_373;
                                            String _374 = String_copy(_373_ref);
                                            String _375 = _374;
                                            _501 = _375;
                                        } else {
                                            String _499;
                                            uint8_t _382 = Byte_from_MINUS_int(128);
                                            bool _383 = Byte__EQ_(gensym_MINUS_generated1038, _382);
                                            if (_383) {
                                                static String _386 = "8";
                                                String *_386_ref = &_386;
                                                String _387 = String_copy(_386_ref);
                                                String _388 = _387;
                                                _499 = _388;
                                            } else {
                                                String _497;
                                                uint8_t _395 = Byte_from_MINUS_int(144);
                                                bool _396 = Byte__EQ_(gensym_MINUS_generated1038, _395);
                                                if (_396) {
                                                    static String _399 = "9";
                                                    String *_399_ref = &_399;
                                                    String _400 = String_copy(_399_ref);
                                                    String _401 = _400;
                                                    _497 = _401;
                                                } else {
                                                    String _495;
                                                    uint8_t _408 = Byte_from_MINUS_int(160);
                                                    bool _409 = Byte__EQ_(gensym_MINUS_generated1038, _408);
                                                    if (_409) {
                                                        static String _412 = "A";
                                                        String *_412_ref = &_412;
                                                        String _413 = String_copy(_412_ref);
                                                        String _414 = _413;
                                                        _495 = _414;
                                                    } else {
                                                        String _493;
                                                        uint8_t _421 = Byte_from_MINUS_int(176);
                                                        bool _422 = Byte__EQ_(gensym_MINUS_generated1038, _421);
                                                        if (_422) {
                                                            static String _425 = "B";
                                                            String *_425_ref = &_425;
                                                            String _426 = String_copy(_425_ref);
                                                            String _427 = _426;
                                                            _493 = _427;
                                                        } else {
                                                            String _491;
                                                            uint8_t _434 = Byte_from_MINUS_int(192);
                                                            bool _435 = Byte__EQ_(gensym_MINUS_generated1038, _434);
                                                            if (_435) {
                                                                static String _438 = "C";
                                                                String *_438_ref = &_438;
                                                                String _439 = String_copy(_438_ref);
                                                                String _440 = _439;
                                                                _491 = _440;
                                                            } else {
                                                                String _489;
                                                                uint8_t _447 = Byte_from_MINUS_int(208);
                                                                bool _448 = Byte__EQ_(gensym_MINUS_generated1038, _447);
                                                                if (_448) {
                                                                    static String _451 = "D";
                                                                    String *_451_ref = &_451;
                                                                    String _452 = String_copy(_451_ref);
                                                                    String _453 = _452;
                                                                    _489 = _453;
                                                                } else {
                                                                    String _487;
                                                                    uint8_t _460 = Byte_from_MINUS_int(224);
                                                                    bool _461 = Byte__EQ_(gensym_MINUS_generated1038, _460);
                                                                    if (_461) {
                                                                        static String _464 = "E";
                                                                        String *_464_ref = &_464;
                                                                        String _465 = String_copy(_464_ref);
                                                                        String _466 = _465;
                                                                        _487 = _466;
                                                                    } else {
                                                                        String _485;
                                                                        uint8_t _473 = Byte_from_MINUS_int(240);
                                                                        bool _474 = Byte__EQ_(gensym_MINUS_generated1038, _473);
                                                                        if (_474) {
                                                                            static String _477 = "F";
                                                                            String *_477_ref = &_477;
                                                                            String _478 = String_copy(_477_ref);
                                                                            String _479 = _478;
                                                                            _485 = _479;
                                                                        } else {
                                                                            static String _482 = "FATAL ERROR IN BIT LAND! ALL IS LOST";
                                                                            String *_482_ref = &_482;
                                                                            String _483 = String_copy(_482_ref);
                                                                            String _484 = _483;
                                                                            _485 = _484;
                                                                        }
                                                                        String _486 = _485;
                                                                        _487 = _486;
                                                                    }
                                                                    String _488 = _487;
                                                                    _489 = _488;
                                                                }
                                                                String _490 = _489;
                                                                _491 = _490;
                                                            }
                                                            String _492 = _491;
                                                            _493 = _492;
                                                        }
                                                        String _494 = _493;
                                                        _495 = _494;
                                                    }
                                                    String _496 = _495;
                                                    _497 = _496;
                                                }
                                                String _498 = _497;
                                                _499 = _498;
                                            }
                                            String _500 = _499;
                                            _501 = _500;
                                        }
                                        String _502 = _501;
                                        _503 = _502;
                                    }
                                    String _504 = _503;
                                    _505 = _504;
                                }
                                String _506 = _505;
                                _507 = _506;
                            }
                            String _508 = _507;
                            _509 = _508;
                        }
                        String _510 = _509;
                        _511 = _510;
                    }
                    String _512 = _511;
                    _513 = _512;
                }
                String _514 = _513;
                _515 = _514;
            }
            _516 = _515;
        }
        String nib_MINUS_two = _516;
        Array _522 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
        ((String*)_522.data)[0] = nib_MINUS_one;
        ((String*)_522.data)[1] = nib_MINUS_two;
        Array__String* _523 = &_522; // ref
        String _524 = String_concat(_523);
        _525 = _524;
        Array_delete__String(_522);
    }
    return _525;
}

Uint16 Binary_unsafe_MINUS_bytes_MINUS__GT_int16(ByteOrder order, Array__uint8_t* bs) {
    Uint16 _39;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _14 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _15 = Byte_copy(_14);
        uint8_t* _20 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _21 = Byte_copy(_20);
        Uint16 _22 = Binary_to_MINUS_int16(_15, _21);
        _39 = _22;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _30 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _31 = Byte_copy(_30);
        uint8_t* _36 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _37 = Byte_copy(_36);
        Uint16 _38 = Binary_to_MINUS_int16(_31, _37);
        _39 = _38;
    }
    else UNHANDLED("Binary.carp", 99);
    return _39;
}

Array__Uint16 Binary_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Array__Uint16 _29;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 2);
        Array__Array__uint8_t partitions = _10;
        // This lambda captures 1 variables: order
        Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty *_19_env = CARP_MALLOC(sizeof(Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty));
        _19_env->order = order;
        Lambda _19 = {
          .callback = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env,
          .env = _19_env,
          .delete = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_delete,
          .copy = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_copy
        };
        Lambda f = _19;
        Lambda* _24 = &f; // ref
        Array__Array__uint8_t* _27 = &partitions; // ref
        Array__Uint16 _28 = Array_copy_MINUS_map__Array__uint8_t_Uint16(_24, _27);
        _29 = _28;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Uint16(f);
    }
    return _29;
}

Uint32 Binary_unsafe_MINUS_bytes_MINUS__GT_int32(ByteOrder order, Array__uint8_t* bs) {
    Uint32 _63;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _14 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _15 = Byte_copy(_14);
        uint8_t* _20 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _21 = Byte_copy(_20);
        uint8_t* _26 = Array_unsafe_MINUS_nth__uint8_t(bs, 2);
        uint8_t _27 = Byte_copy(_26);
        uint8_t* _32 = Array_unsafe_MINUS_nth__uint8_t(bs, 3);
        uint8_t _33 = Byte_copy(_32);
        Uint32 _34 = Binary_to_MINUS_int32(_15, _21, _27, _33);
        _63 = _34;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _42 = Array_unsafe_MINUS_nth__uint8_t(bs, 3);
        uint8_t _43 = Byte_copy(_42);
        uint8_t* _48 = Array_unsafe_MINUS_nth__uint8_t(bs, 2);
        uint8_t _49 = Byte_copy(_48);
        uint8_t* _54 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _55 = Byte_copy(_54);
        uint8_t* _60 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _61 = Byte_copy(_60);
        Uint32 _62 = Binary_to_MINUS_int32(_43, _49, _55, _61);
        _63 = _62;
    }
    else UNHANDLED("Binary.carp", 171);
    return _63;
}

Array__Uint32 Binary_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Array__Uint32 _29;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 4);
        Array__Array__uint8_t partitions = _10;
        // This lambda captures 1 variables: order
        Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty *_19_env = CARP_MALLOC(sizeof(Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty));
        _19_env->order = order;
        Lambda _19 = {
          .callback = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env,
          .env = _19_env,
          .delete = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_delete,
          .copy = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_copy
        };
        Lambda f = _19;
        Lambda* _24 = &f; // ref
        Array__Array__uint8_t* _27 = &partitions; // ref
        Array__Uint32 _28 = Array_copy_MINUS_map__Array__uint8_t_Uint32(_24, _27);
        _29 = _28;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Uint32(f);
    }
    return _29;
}

Uint64 Binary_unsafe_MINUS_bytes_MINUS__GT_int64(ByteOrder order, Array__uint8_t* bs) {
    Uint64 _111;
    if(order._tag == ByteOrder_LittleEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _14 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _15 = Byte_copy(_14);
        uint8_t* _20 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _21 = Byte_copy(_20);
        uint8_t* _26 = Array_unsafe_MINUS_nth__uint8_t(bs, 2);
        uint8_t _27 = Byte_copy(_26);
        uint8_t* _32 = Array_unsafe_MINUS_nth__uint8_t(bs, 3);
        uint8_t _33 = Byte_copy(_32);
        uint8_t* _38 = Array_unsafe_MINUS_nth__uint8_t(bs, 4);
        uint8_t _39 = Byte_copy(_38);
        uint8_t* _44 = Array_unsafe_MINUS_nth__uint8_t(bs, 5);
        uint8_t _45 = Byte_copy(_44);
        uint8_t* _50 = Array_unsafe_MINUS_nth__uint8_t(bs, 6);
        uint8_t _51 = Byte_copy(_50);
        uint8_t* _56 = Array_unsafe_MINUS_nth__uint8_t(bs, 7);
        uint8_t _57 = Byte_copy(_56);
        Uint64 _58 = Binary_to_MINUS_int64(_15, _21, _27, _33, _39, _45, _51, _57);
        _111 = _58;
    }
    else if(order._tag == ByteOrder_BigEndian_tag) {
        ByteOrder _6_temp = order;
        // Case expr:
        uint8_t* _66 = Array_unsafe_MINUS_nth__uint8_t(bs, 7);
        uint8_t _67 = Byte_copy(_66);
        uint8_t* _72 = Array_unsafe_MINUS_nth__uint8_t(bs, 6);
        uint8_t _73 = Byte_copy(_72);
        uint8_t* _78 = Array_unsafe_MINUS_nth__uint8_t(bs, 5);
        uint8_t _79 = Byte_copy(_78);
        uint8_t* _84 = Array_unsafe_MINUS_nth__uint8_t(bs, 4);
        uint8_t _85 = Byte_copy(_84);
        uint8_t* _90 = Array_unsafe_MINUS_nth__uint8_t(bs, 3);
        uint8_t _91 = Byte_copy(_90);
        uint8_t* _96 = Array_unsafe_MINUS_nth__uint8_t(bs, 2);
        uint8_t _97 = Byte_copy(_96);
        uint8_t* _102 = Array_unsafe_MINUS_nth__uint8_t(bs, 1);
        uint8_t _103 = Byte_copy(_102);
        uint8_t* _108 = Array_unsafe_MINUS_nth__uint8_t(bs, 0);
        uint8_t _109 = Byte_copy(_108);
        Uint64 _110 = Binary_to_MINUS_int64(_67, _73, _79, _85, _91, _97, _103, _109);
        _111 = _110;
    }
    else UNHANDLED("Binary.carp", 250);
    return _111;
}

Array__Uint64 Binary_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq(ByteOrder order, Array__uint8_t* bs) {
    Array__Uint64 _29;
    /* let */ {
        Array__Array__uint8_t _10 = Array_partition__uint8_t(bs, 8);
        Array__Array__uint8_t partitions = _10;
        // This lambda captures 1 variables: order
        Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty *_19_env = CARP_MALLOC(sizeof(Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty));
        _19_env->order = order;
        Lambda _19 = {
          .callback = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env,
          .env = _19_env,
          .delete = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_delete,
          .copy = (void*)Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_copy
        };
        Lambda f = _19;
        Lambda* _24 = &f; // ref
        Array__Array__uint8_t* _27 = &partitions; // ref
        Array__Uint64 _28 = Array_copy_MINUS_map__Array__uint8_t_Uint64(_24, _27);
        _29 = _28;
        Array_delete__Array__uint8_t(partitions);
        Function_delete__Array__uint8_t_MUL__Uint64(f);
    }
    return _29;
}

Array__uint8_t Binary_unwrap_MINUS_error__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* x) {
    Result__Uint16_Array__uint8_t _7 = Result_copy__Uint16_Array__uint8_t(x);
    Array__uint8_t _9 = Array_zero__uint8_t();
    Array__uint8_t _10 = Result_from_MINUS_error__Uint16_Array__uint8_t(_7, _9);
    return _10;
}

Array__uint8_t Binary_unwrap_MINUS_error__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* x) {
    Result__Uint32_Array__uint8_t _7 = Result_copy__Uint32_Array__uint8_t(x);
    Array__uint8_t _9 = Array_zero__uint8_t();
    Array__uint8_t _10 = Result_from_MINUS_error__Uint32_Array__uint8_t(_7, _9);
    return _10;
}

Array__uint8_t Binary_unwrap_MINUS_error__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* x) {
    Result__Uint64_Array__uint8_t _7 = Result_copy__Uint64_Array__uint8_t(x);
    Array__uint8_t _9 = Array_zero__uint8_t();
    Array__uint8_t _10 = Result_from_MINUS_error__Uint64_Array__uint8_t(_7, _9);
    return _10;
}

Uint16 Binary_unwrap_MINUS_success__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* x) {
    Result__Uint16_Array__uint8_t _7 = Result_copy__Uint16_Array__uint8_t(x);
    Uint16 _8 = Result_unwrap_MINUS_or_MINUS_zero__Uint16_Array__uint8_t(_7);
    return _8;
}

Uint32 Binary_unwrap_MINUS_success__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* x) {
    Result__Uint32_Array__uint8_t _7 = Result_copy__Uint32_Array__uint8_t(x);
    Uint32 _8 = Result_unwrap_MINUS_or_MINUS_zero__Uint32_Array__uint8_t(_7);
    return _8;
}

Uint64 Binary_unwrap_MINUS_success__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* x) {
    Result__Uint64_Array__uint8_t _7 = Result_copy__Uint64_Array__uint8_t(x);
    Uint64 _8 = Result_unwrap_MINUS_or_MINUS_zero__Uint64_Array__uint8_t(_7);
    return _8;
}

void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty* pRef = pRef_raw;
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint16)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty_delete(void* p_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint16_29_env_ty* p = p_raw;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint16)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty* pRef = pRef_raw;
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint32)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty_delete(void* p_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint32_29_env_ty* p = p_raw;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint32)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty* pRef = pRef_raw;
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint64)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty_delete(void* p_raw) {
    Binary__Lambda_byte_MINUS_converter__ByteOrder_Array__uint8_t_Uint64_29_env_ty* p = p_raw;
    /* Ignore non-managed member 'f' : (Ref (Fn [ByteOrder, (Ref (Array Byte) c)] (Maybe Uint64)) StaticLifetime) */
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty* pRef = pRef_raw;
    Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw) {
    Binary__Lambda_int16_MINUS_seq_MINUS__GT_bytes_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty* pRef = pRef_raw;
    Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'i' : Uint32 */
    return copy;
}

void Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty_delete(void* p_raw) {
    Binary__Lambda_int32_MINUS__GT_bytes_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'i' : Uint32 */
}

void* Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty* pRef = pRef_raw;
    Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw) {
    Binary__Lambda_int32_MINUS_seq_MINUS__GT_bytes_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty* pRef = pRef_raw;
    Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'i' : Uint64 */
    return copy;
}

void Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty_delete(void* p_raw) {
    Binary__Lambda_int64_MINUS__GT_bytes_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'i' : Uint64 */
}

void* Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty* pRef = pRef_raw;
    Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty_delete(void* p_raw) {
    Binary__Lambda_int64_MINUS_seq_MINUS__GT_bytes_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty* pRef = pRef_raw;
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty_delete(void* p_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int16_MINUS_seq_19_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty* pRef = pRef_raw;
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty_delete(void* p_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int32_MINUS_seq_19_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

void* Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_copy(void* pRef_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty* pRef = pRef_raw;
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'order' : ByteOrder */
    return copy;
}

void Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty_delete(void* p_raw) {
    Binary__Lambda_unsafe_MINUS_bytes_MINUS__GT_int64_MINUS_seq_19_env_ty* p = p_raw;
    /* Ignore non-managed member 'order' : ByteOrder */
}

bool Bool_blit(bool x) {
    bool _7 = x; // From the 'the' function.
    return _7;
}

int Bool_hash(bool* k) {
    int _17;
    bool _9 = Bool_copy(k);
    bool _10 = _9; // From the 'the' function.
    if (_10) {
        int _13 = 1;
        _17 = _13;
    } else {
        int _16 = 0;
        _17 = _16;
    }
    return _17;
}

String Bool_prn(bool x) {
    String _6 = Bool_str(x);
    return _6;
}

bool Bool_zero() {
    return false;
}

String BoolRef_format(String* s, bool* x) {
    bool _9 = Bool_copy(x);
    String _10 = Bool_format(s, _9);
    return _10;
}

String BoolRef_prn(bool* x) {
    bool _7 = Bool_copy(x);
    String _8 = Bool_str(_7);
    return _8;
}

String BoolRef_str(bool* x) {
    bool _7 = Bool_copy(x);
    String _8 = Bool_str(_7);
    return _8;
}

uint8_t Byte_add_MINUS_ref(uint8_t* x, uint8_t* y) {
    uint8_t _8 = Byte_copy(x);
    uint8_t _11 = Byte_copy(y);
    uint8_t _12 = Byte__PLUS_(_8, _11);
    return _12;
}

uint8_t Byte_blit(uint8_t x) {
    uint8_t _7 = x; // From the 'the' function.
    return _7;
}

bool Byte_even_QMARK_(uint8_t a) {
    uint8_t _8 = Byte_mod(a, 2);
    bool _10 = Byte__EQ_(_8, 0);
    return _10;
}

Maybe__uint8_t Byte_from_MINUS_string(String* s) {
    Maybe__uint8_t _25;
    /* let */ {
        uint8_t res = 0;
        Maybe__uint8_t _24;
        uint8_t* _13 = &res; // ref
        bool _14 = Byte_from_MINUS_string_MINUS_internal(s, _13);
        if (_14) {
            Maybe__uint8_t _18 = Maybe_Just__uint8_t(res);
            Maybe__uint8_t _19 = _18;
            _24 = _19;
        } else {
            Maybe__uint8_t _22 = Maybe_Nothing__uint8_t();
            Maybe__uint8_t _23 = _22;
            _24 = _23;
        }
        _25 = _24;
    }
    return _25;
}

int Byte_hash(uint8_t* k) {
    uint8_t _9 = Byte_copy(k);
    uint8_t _10 = _9; // From the 'the' function.
    int _11 = Byte_to_MINUS_int(_10);
    return _11;
}

bool Byte_odd_QMARK_(uint8_t a) {
    bool _7 = Byte_even_QMARK_(a);
    bool _8 = not(_7);
    return _8;
}

uint8_t Byte_pow(uint8_t x, uint8_t y) {
    uint8_t _55;
    /* let */ {
        uint8_t r = 1;
        bool _14 = _DIV__EQ___uint8_t(y, 0);
        bool _52 = _14;
        while (_52) {
            uint8_t _21 = Byte_bit_MINUS_and(y, 1);
            bool _23 = _DIV__EQ___uint8_t(_21, 0);
            if (_23) {
                uint8_t _30 = Byte__MUL_(r, x);
                r = _30;  // Byte = Byte
            } else {
                /* () */
            }
            uint8_t _42 = Byte__DIV_(y, 2);
            y = _42;  // Byte = Byte
            uint8_t _49 = Byte__MUL_(x, x);
            x = _49;  // Byte = Byte
            bool _14 = _DIV__EQ___uint8_t(y, 0);
            _52 = _14;
        }
        uint8_t _54 = r;
        _55 = _54;
    }
    return _55;
}

String Byte_prn(uint8_t x) {
    String _6 = Byte_str(x);
    return _6;
}

uint8_t Byte_random() {
    int _5 = Int_random();
    uint8_t _6 = Byte_from_MINUS_int(_5);
    return _6;
}

uint8_t Byte_random_MINUS_between(uint8_t lower, uint8_t upper) {
    int _9 = Byte_to_MINUS_int(lower);
    int _12 = Byte_to_MINUS_int(upper);
    int _13 = Int_random_MINUS_between(_9, _12);
    uint8_t _14 = Byte_from_MINUS_int(_13);
    return _14;
}

uint8_t Byte_zero() {
    return 0;
}

ByteOrder ByteOrder_BigEndian() {
  ByteOrder instance;

    instance._tag = ByteOrder_BigEndian_tag;
    return instance;
}

ByteOrder ByteOrder_LittleEndian() {
  ByteOrder instance;

    instance._tag = ByteOrder_LittleEndian_tag;
    return instance;
}

ByteOrder ByteOrder_blit(ByteOrder x) {
    ByteOrder _7 = x; // From the 'the' function.
    return _7;
}

ByteOrder ByteOrder_copy(ByteOrder* pRef) {
    ByteOrder copy = *pRef;
    if(pRef->_tag == ByteOrder_LittleEndian_tag) {

    }

    else if(pRef->_tag == ByteOrder_BigEndian_tag) {

    }

    return copy;
}

void ByteOrder_delete(ByteOrder p) {
  if(p._tag == ByteOrder_LittleEndian_tag) {

  }
  else if(p._tag == ByteOrder_BigEndian_tag) {

  }

}

int ByteOrder_get_MINUS_tag(ByteOrder *p) { return p->_tag; }
String ByteOrder_prn(ByteOrder *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = 1;
  if(p->_tag == ByteOrder_LittleEndian_tag) {
    size += snprintf(NULL, 0, "(%s ", "LittleEndian");

  }
  if(p->_tag == ByteOrder_BigEndian_tag) {
    size += snprintf(NULL, 0, "(%s ", "BigEndian");

  }

  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  if(p->_tag == ByteOrder_LittleEndian_tag) {
    bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "LittleEndian");

    bufferPtr--;
    snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  }
  if(p->_tag == ByteOrder_BigEndian_tag) {
    bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "BigEndian");

    bufferPtr--;
    snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  }

  return buffer;
}

String ByteOrder_str(ByteOrder *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = 1;
  if(p->_tag == ByteOrder_LittleEndian_tag) {
    size += snprintf(NULL, 0, "(%s ", "LittleEndian");

  }
  if(p->_tag == ByteOrder_BigEndian_tag) {
    size += snprintf(NULL, 0, "(%s ", "BigEndian");

  }

  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  if(p->_tag == ByteOrder_LittleEndian_tag) {
    bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "LittleEndian");

    bufferPtr--;
    snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  }
  if(p->_tag == ByteOrder_BigEndian_tag) {
    bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "BigEndian");

    bufferPtr--;
    snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  }

  return buffer;
}

bool ByteRef__LT_(uint8_t* a, uint8_t* b) {
    uint8_t _8 = Byte_copy(a);
    uint8_t _11 = Byte_copy(b);
    bool _12 = Byte__LT_(_8, _11);
    return _12;
}

bool ByteRef__EQ_(uint8_t* a, uint8_t* b) {
    uint8_t _8 = Byte_copy(a);
    uint8_t _11 = Byte_copy(b);
    bool _12 = Byte__EQ_(_8, _11);
    return _12;
}

bool ByteRef__GT_(uint8_t* a, uint8_t* b) {
    uint8_t _8 = Byte_copy(a);
    uint8_t _11 = Byte_copy(b);
    bool _12 = Byte__GT_(_8, _11);
    return _12;
}

String ByteRef_format(String* s, uint8_t* x) {
    uint8_t _9 = Byte_copy(x);
    String _10 = Byte_format(s, _9);
    return _10;
}

String ByteRef_prn(uint8_t* x) {
    uint8_t _7 = Byte_copy(x);
    String _8 = Byte_str(_7);
    return _8;
}

String ByteRef_str(uint8_t* x) {
    uint8_t _7 = Byte_copy(x);
    String _8 = Byte_str(_7);
    return _8;
}

bool Char_alpha_QMARK_(Char c) {
    bool _16;
    bool _7 = Char_lower_MINUS_case_QMARK_(c);
    if (_7) {
        bool _10 = true;
        _16 = _10;
    } else {
        bool _14 = Char_upper_MINUS_case_QMARK_(c);
        bool _15 = _14;
        _16 = _15;
    }
    return _16;
}

bool Char_alphanum_QMARK_(Char c) {
    bool _16;
    bool _7 = Char_alpha_QMARK_(c);
    if (_7) {
        bool _10 = true;
        _16 = _10;
    } else {
        bool _14 = Char_num_QMARK_(c);
        bool _15 = _14;
        _16 = _15;
    }
    return _16;
}

Char Char_blit(Char x) {
    Char _7 = x; // From the 'the' function.
    return _7;
}

int Char_hash(Char* k) {
    Char _9 = Char_copy(k);
    Char _10 = _9; // From the 'the' function.
    int _11 = Char_to_MINUS_int(_10);
    return _11;
}

bool Char_lower_MINUS_case_QMARK_(Char c) {
    bool _18;
    bool _8 = _LT__EQ___Char(97/*'a'*/, c);
    if (_8) {
        bool _13 = _LT__EQ___Char(c, 122/*'z'*/);
        bool _14 = _13;
        _18 = _14;
    } else {
        bool _17 = false;
        _18 = _17;
    }
    return _18;
}

int Char_meaning(Char* char_MINUS_ref) {
    int _126;
    /* let */ {
        Char _8 = Char_copy(char_MINUS_ref);
        Char c = _8;
        int _125;
        /* let */ {
            Char gensym_MINUS_generated1002 = c;
            int _124;
            bool _18 = Char__EQ_(gensym_MINUS_generated1002, 48/*'0'*/);
            if (_18) {
                int _21 = 0;
                _124 = _21;
            } else {
                int _122;
                bool _27 = Char__EQ_(gensym_MINUS_generated1002, 49/*'1'*/);
                if (_27) {
                    int _30 = 1;
                    _122 = _30;
                } else {
                    int _120;
                    bool _36 = Char__EQ_(gensym_MINUS_generated1002, 50/*'2'*/);
                    if (_36) {
                        int _39 = 2;
                        _120 = _39;
                    } else {
                        int _118;
                        bool _45 = Char__EQ_(gensym_MINUS_generated1002, 51/*'3'*/);
                        if (_45) {
                            int _48 = 3;
                            _118 = _48;
                        } else {
                            int _116;
                            bool _54 = Char__EQ_(gensym_MINUS_generated1002, 52/*'4'*/);
                            if (_54) {
                                int _57 = 4;
                                _116 = _57;
                            } else {
                                int _114;
                                bool _63 = Char__EQ_(gensym_MINUS_generated1002, 53/*'5'*/);
                                if (_63) {
                                    int _66 = 5;
                                    _114 = _66;
                                } else {
                                    int _112;
                                    bool _72 = Char__EQ_(gensym_MINUS_generated1002, 54/*'6'*/);
                                    if (_72) {
                                        int _75 = 6;
                                        _112 = _75;
                                    } else {
                                        int _110;
                                        bool _81 = Char__EQ_(gensym_MINUS_generated1002, 55/*'7'*/);
                                        if (_81) {
                                            int _84 = 7;
                                            _110 = _84;
                                        } else {
                                            int _108;
                                            bool _90 = Char__EQ_(gensym_MINUS_generated1002, 56/*'8'*/);
                                            if (_90) {
                                                int _93 = 8;
                                                _108 = _93;
                                            } else {
                                                int _106;
                                                bool _99 = Char__EQ_(gensym_MINUS_generated1002, 57/*'9'*/);
                                                if (_99) {
                                                    int _102 = 9;
                                                    _106 = _102;
                                                } else {
                                                    int _105 = -1;
                                                    _106 = _105;
                                                }
                                                int _107 = _106;
                                                _108 = _107;
                                            }
                                            int _109 = _108;
                                            _110 = _109;
                                        }
                                        int _111 = _110;
                                        _112 = _111;
                                    }
                                    int _113 = _112;
                                    _114 = _113;
                                }
                                int _115 = _114;
                                _116 = _115;
                            }
                            int _117 = _116;
                            _118 = _117;
                        }
                        int _119 = _118;
                        _120 = _119;
                    }
                    int _121 = _120;
                    _122 = _121;
                }
                int _123 = _122;
                _124 = _123;
            }
            _125 = _124;
        }
        _126 = _125;
    }
    return _126;
}

bool Char_num_QMARK_(Char c) {
    bool _18;
    bool _8 = _LT__EQ___Char(48/*'0'*/, c);
    if (_8) {
        bool _13 = _LT__EQ___Char(c, 57/*'9'*/);
        bool _14 = _13;
        _18 = _14;
    } else {
        bool _17 = false;
        _18 = _17;
    }
    return _18;
}

Char Char_random() {
    int _5 = Int_random();
    Char _6 = Char_from_MINUS_int(_5);
    return _6;
}

Char Char_random_MINUS_between(Char a, Char b) {
    int _9 = Char_to_MINUS_int(a);
    int _12 = Char_to_MINUS_int(b);
    int _13 = Int_random_MINUS_between(_9, _12);
    Char _14 = Char_from_MINUS_int(_13);
    return _14;
}

bool Char_upper_MINUS_case_QMARK_(Char c) {
    bool _18;
    bool _8 = _LT__EQ___Char(65/*'A'*/, c);
    if (_8) {
        bool _13 = _LT__EQ___Char(c, 90/*'Z'*/);
        bool _14 = _13;
        _18 = _14;
    } else {
        bool _17 = false;
        _18 = _17;
    }
    return _18;
}

Char Char_zero() {
    Char _7 = Char_from_MINUS_int(0);
    Char _8 = _7; // From the 'the' function.
    return _8;
}

bool CharRef__LT_(Char* a, Char* b) {
    Char _8 = Char_copy(a);
    Char _11 = Char_copy(b);
    bool _12 = Char__LT_(_8, _11);
    return _12;
}

bool CharRef__EQ_(Char* a, Char* b) {
    Char _8 = Char_copy(a);
    Char _11 = Char_copy(b);
    bool _12 = Char__EQ_(_8, _11);
    return _12;
}

bool CharRef__GT_(Char* a, Char* b) {
    Char _8 = Char_copy(a);
    Char _11 = Char_copy(b);
    bool _12 = Char__GT_(_8, _11);
    return _12;
}

double Double_add_MINUS_ref(double* x, double* y) {
    double _8 = Double_copy(x);
    double _11 = Double_copy(y);
    double _12 = Double__PLUS_(_8, _11);
    return _12;
}

double Double_blit(double x) {
    double _7 = x; // From the 'the' function.
    return _7;
}

double Double_clamp__double(double min, double max, double val) {
    double _28;
    bool _10 = Double__GT_(val, max);
    if (_10) {
        double _13 = max;
        _28 = _13;
    } else {
        double _26;
        bool _19 = Double__LT_(val, min);
        if (_19) {
            double _22 = min;
            _26 = _22;
        } else {
            double _25 = val;
            _26 = _25;
        }
        double _27 = _26;
        _28 = _27;
    }
    return _28;
}

double Double_dec(double x) {
    double _7 = Double__MINUS_(x, 1.0);
    return _7;
}

Maybe__double Double_from_MINUS_string(String* s) {
    Maybe__double _25;
    /* let */ {
        double res = 0.0;
        Maybe__double _24;
        double* _13 = &res; // ref
        bool _14 = Double_from_MINUS_string_MINUS_internal(s, _13);
        if (_14) {
            Maybe__double _18 = Maybe_Just__double(res);
            Maybe__double _19 = _18;
            _24 = _19;
        } else {
            Maybe__double _22 = Maybe_Nothing__double();
            Maybe__double _23 = _22;
            _24 = _23;
        }
        _25 = _24;
    }
    return _25;
}

int Double_hash(double* k) {
    double _8 = Double_copy(k);
    Long _9 = Double_to_MINUS_bytes(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

double Double_inc(double x) {
    double _7 = Double__PLUS_(1.0, x);
    return _7;
}

bool Double_negative_QMARK_(double a) {
    bool _7 = Double__LT_(a, 0.0);
    return _7;
}

bool Double_positive_QMARK_(double a) {
    bool _7 = Double__GT_(a, 0.0);
    return _7;
}

String Double_prn(double x) {
    String _6 = Double_str(x);
    return _6;
}

double Double_random() {
    double _7 = Double_from_MINUS_int(CARP_INT_MAX);
    double _8 = Double_random_MINUS_between(0.0, _7);
    return _8;
}

double Double_random_MINUS_between(double lower, double upper) {
    double _20;
    /* let */ {
        double _10 = Double__MINUS_(upper, lower);
        double diff = _10;
        double _16 = Random_random();
        double _17 = Double__MUL_(diff, _16);
        double _19 = Double__PLUS_(_17, lower);
        _20 = _19;
    }
    return _20;
}

double Double_sign(double x) {
    double _26;
    bool _8 = Double__GT_(x, 0.0);
    if (_8) {
        double _11 = 1.0;
        _26 = _11;
    } else {
        double _24;
        bool _17 = Double__LT_(x, 0.0);
        if (_17) {
            double _20 = -1.0;
            _24 = _20;
        } else {
            double _23 = 0.0;
            _24 = _23;
        }
        double _25 = _24;
        _26 = _25;
    }
    return _26;
}

double Double_zero() {
    return 0.0;
}

bool DoubleRef__LT_(double* a, double* b) {
    double _8 = Double_copy(a);
    double _11 = Double_copy(b);
    bool _12 = Double__LT_(_8, _11);
    return _12;
}

bool DoubleRef__EQ_(double* a, double* b) {
    double _8 = Double_copy(a);
    double _11 = Double_copy(b);
    bool _12 = Double__EQ_(_8, _11);
    return _12;
}

bool DoubleRef__GT_(double* a, double* b) {
    double _8 = Double_copy(a);
    double _11 = Double_copy(b);
    bool _12 = Double__GT_(_8, _11);
    return _12;
}

String DoubleRef_format(String* s, double* x) {
    double _9 = Double_copy(x);
    String _10 = Double_format(s, _9);
    return _10;
}

String DoubleRef_prn(double* x) {
    double _7 = Double_copy(x);
    String _8 = Double_str(_7);
    return _8;
}

String DoubleRef_str(double* x) {
    double _7 = Double_copy(x);
    String _8 = Double_str(_7);
    return _8;
}

float Float_add_MINUS_ref(float* x, float* y) {
    float _8 = Float_copy(x);
    float _11 = Float_copy(y);
    float _12 = Float__PLUS_(_8, _11);
    return _12;
}

float Float_blit(float x) {
    float _7 = x; // From the 'the' function.
    return _7;
}

float Float_clamp__float(float min, float max, float val) {
    float _28;
    bool _10 = Float__GT_(val, max);
    if (_10) {
        float _13 = max;
        _28 = _13;
    } else {
        float _26;
        bool _19 = Float__LT_(val, min);
        if (_19) {
            float _22 = min;
            _26 = _22;
        } else {
            float _25 = val;
            _26 = _25;
        }
        float _27 = _26;
        _28 = _27;
    }
    return _28;
}

float Float_dec(float x) {
    float _7 = Float__MINUS_(x, 1.0f);
    return _7;
}

Maybe__float Float_from_MINUS_string(String* s) {
    Maybe__float _25;
    /* let */ {
        float res = 0.0f;
        Maybe__float _24;
        float* _13 = &res; // ref
        bool _14 = Float_from_MINUS_string_MINUS_internal(s, _13);
        if (_14) {
            Maybe__float _18 = Maybe_Just__float(res);
            Maybe__float _19 = _18;
            _24 = _19;
        } else {
            Maybe__float _22 = Maybe_Nothing__float();
            Maybe__float _23 = _22;
            _24 = _23;
        }
        _25 = _24;
    }
    return _25;
}

int Float_hash(float* k) {
    float _7 = Float_copy(k);
    int _8 = Float_to_MINUS_bytes(_7);
    return _8;
}

float Float_inc(float x) {
    float _7 = Float__PLUS_(1.0f, x);
    return _7;
}

bool Float_negative_QMARK_(float a) {
    bool _7 = Float__LT_(a, 0.0f);
    return _7;
}

bool Float_positive_QMARK_(float a) {
    bool _7 = Float__GT_(a, 0.0f);
    return _7;
}

String Float_prn(float x) {
    String _6 = Float_str(x);
    return _6;
}

float Float_random() {
    float _7 = Float_from_MINUS_int(CARP_INT_MAX);
    float _8 = Float_random_MINUS_between(0.0f, _7);
    return _8;
}

float Float_random_MINUS_between(float lower, float upper) {
    float _24;
    /* let */ {
        float _10 = Float__MINUS_(upper, lower);
        float diff = _10;
        double _17 = Double_from_MINUS_float(diff);
        double _19 = Random_random();
        double _20 = Double__MUL_(_17, _19);
        float _21 = Double_to_MINUS_float(_20);
        float _23 = Float__PLUS_(_21, lower);
        _24 = _23;
    }
    return _24;
}

float Float_sign(float x) {
    float _26;
    bool _8 = Float__GT_(x, 0.0f);
    if (_8) {
        float _11 = 1.0f;
        _26 = _11;
    } else {
        float _24;
        bool _17 = Float__LT_(x, 0.0f);
        if (_17) {
            float _20 = -1.0f;
            _24 = _20;
        } else {
            float _23 = 0.0f;
            _24 = _23;
        }
        float _25 = _24;
        _26 = _25;
    }
    return _26;
}

float Float_zero() {
    return 0.0f;
}

bool FloatRef__LT_(float* a, float* b) {
    float _8 = Float_copy(a);
    float _11 = Float_copy(b);
    bool _12 = Float__LT_(_8, _11);
    return _12;
}

bool FloatRef__EQ_(float* a, float* b) {
    float _8 = Float_copy(a);
    float _11 = Float_copy(b);
    bool _12 = Float__EQ_(_8, _11);
    return _12;
}

bool FloatRef__GT_(float* a, float* b) {
    float _8 = Float_copy(a);
    float _11 = Float_copy(b);
    bool _12 = Float__GT_(_8, _11);
    return _12;
}

String FloatRef_format(String* s, float* x) {
    float _9 = Float_copy(x);
    String _10 = Float_format(s, _9);
    return _10;
}

String FloatRef_prn(float* x) {
    float _7 = Float_copy(x);
    String _8 = Float_str(_7);
    return _8;
}

String FloatRef_str(float* x) {
    float _7 = Float_copy(x);
    String _8 = Float_str(_7);
    return _8;
}

void Function_delete__Array__uint8_t_MUL__Result__Uint16_Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Array__uint8_t_MUL__Result__Uint32_Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Array__uint8_t_MUL__Result__Uint64_Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Array__uint8_t_MUL__Uint16 (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Array__uint8_t_MUL__Uint32 (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Array__uint8_t_MUL__Uint64 (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Long_Uint32 (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Long_Uint64 (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__PatternMatchResult_MUL__String (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__PatternMatchResult_MUL__int (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__String_MUL__bool (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Uint16_MUL__Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Uint32_MUL__Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__Uint64_MUL__Array__uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__int_int (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__int_int_MUL__int (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__uint8_t_MUL__String (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

void Function_delete__uint8_t_uint8_t (Lambda f) {
  if(f.delete) {
      ((void(*)(void*))f.delete)(f.env);
      CARP_FREE(f.env);
  }
}

int Heap_lchild(int i) {
    int _9 = Int__MUL_(2, i);
    int _10 = Int__PLUS_(1, _9);
    return _10;
}

int Heap_parent(int i) {
    int _8 = Int__MINUS_(i, 1);
    int _10 = Int__DIV_(_8, 2);
    return _10;
}

int Heap_rchild(int i) {
    int _9 = Int__MUL_(2, i);
    int _10 = Int__PLUS_(2, _9);
    return _10;
}

void IO_Raw_fclose_BANG_(FILE* file) {
    /* let */ {
        int _8 = fclose(file);
        int _ = _8;
        /* () */
    }
}

void IO_Raw_fflush_BANG_(FILE* file) {
    /* let */ {
        int _8 = fflush(file);
        int _ = _8;
        /* () */
    }
}

FILE* IO_Raw_fopen(String* pathname, String* mode) {
    CChar* _8 = String_cstr(pathname);
    CChar* _11 = String_cstr(mode);
    FILE* _12 = fopen(_8, _11);
    return _12;
}

int IO_Raw_fread(String* file_MINUS_name, int item_MINUS_size, int items_MINUS_count, FILE* file) {
    CChar* _10 = String_cstr(file_MINUS_name);
    int _14 = fread(_10, item_MINUS_size, items_MINUS_count, file);
    return _14;
}

int IO_Raw_fwrite(String* data, int item_MINUS_size, int items_MINUS_count, FILE* file) {
    CChar* _10 = String_cstr(data);
    int _14 = fwrite(_10, item_MINUS_size, items_MINUS_count, file);
    return _14;
}

void IO_Raw_fwrite_BANG_(String* data, int item_MINUS_size, int items_MINUS_count, FILE* file) {
    /* let */ {
        int _14 = IO_Raw_fwrite(data, item_MINUS_size, items_MINUS_count, file);
        int _ = _14;
        /* () */
    }
}

int IO_Raw_unlink(String* file_MINUS_name) {
    CChar* _7 = String_cstr(file_MINUS_name);
    int _8 = unlink(_7);
    return _8;
}

void IO_Raw_unlink_BANG_(String* file_MINUS_name) {
    /* let */ {
        int _8 = IO_Raw_unlink(file_MINUS_name);
        int _ = _8;
        /* () */
    }
}

Result__bool_String IO_append_MINUS_file(String* content, String* file_MINUS_name) {
    Result__bool_String _103;
    /* let */ {
        static String _9 = "ab";
        String *_9_ref = &_9;
        Result__FILE_MUL__String _10 = IO_open_MINUS_file(file_MINUS_name, _9_ref);
        Result__FILE_MUL__String fOut_QMARK_ = _10;
        int _14 = String_length(content);
        int bytes2write = _14;
        Result__bool_String _102;
        Result__FILE_MUL__String* _20 = &fOut_QMARK_; // ref
        bool _21 = Result_error_QMARK___FILE_MUL__String(_20);
        if (_21) {
            static String _29 = "error='%s' opening file='";
            String *_29_ref = &_29;
            String _33 = Result_unsafe_MINUS_from_MINUS_error__FILE_MUL__String(fOut_QMARK_);
            String* _34 = &_33; // ref
            String _1000010 = String_format(_29_ref, _34);
            String* _1000008 = &_1000010; // ref
            static String _39 = "%s'";
            String *_39_ref = &_39;
            String _1000013 = String_format(_39_ref, file_MINUS_name);
            String* _1000011 = &_1000013; // ref
            String _1000007 = String_append(_1000008, _1000011);
            String* _1000005 = &_1000007; // ref
            String _45 = String_copy(_1000005);
            Result__bool_String _46 = Result_Error__String_bool(_45);
            Result__bool_String _47 = _46;
            String_delete(_1000007);
            String_delete(_1000010);
            String_delete(_1000013);
            String_delete(_33);
            _102 = _47;
        } else {
            Result__bool_String _100;
            /* let */ {
                FILE* _53 = Result_unsafe_MINUS_from_MINUS_success__FILE_MUL__String(fOut_QMARK_);
                FILE* fOut = _53;
                int _60 = IO_Raw_fwrite(content, 1, bytes2write, fOut);
                int bytes_MINUS_written = _60;
                IO_Raw_fclose_BANG_(fOut);
                Result__bool_String _98;
                bool _70 = Int__EQ_(bytes_MINUS_written, bytes2write);
                if (_70) {
                    Result__bool_String _74 = Result_Success__bool_String(true);
                    Result__bool_String _75 = _74;
                    _98 = _75;
                } else {
                    static String _83 = "only %d of ";
                    String *_83_ref = &_83;
                    String _1000025 = Int_format(_83_ref, bytes_MINUS_written);
                    String* _1000023 = &_1000025; // ref
                    static String _89 = "%d bytes were written";
                    String *_89_ref = &_89;
                    String _1000028 = Int_format(_89_ref, bytes2write);
                    String* _1000026 = &_1000028; // ref
                    String _1000022 = String_append(_1000023, _1000026);
                    String* _1000020 = &_1000022; // ref
                    String _95 = String_copy(_1000020);
                    Result__bool_String _96 = Result_Error__String_bool(_95);
                    Result__bool_String _97 = _96;
                    String_delete(_1000022);
                    String_delete(_1000025);
                    String_delete(_1000028);
                    _98 = _97;
                }
                Result__bool_String _99 = _98;
                _100 = _99;
            }
            Result__bool_String _101 = _100;
            _102 = _101;
        }
        _103 = _102;
    }
    return _103;
}

Result__Char_String IO_fgetc(FILE* file) {
    Result__Char_String _43;
    /* let */ {
        int _8 = fgetc(file);
        int _CHAR_ = _8;
        Result__Char_String _42;
        bool _13 = feof(file);
        if (_13) {
            static String _17 = "couldn't read char from file, EOF reached";
            String *_17_ref = &_17;
            String _18 = String_copy(_17_ref);
            Result__Char_String _19 = Result_Error__String_Char(_18);
            Result__Char_String _20 = _19;
            _42 = _20;
        } else {
            Result__Char_String _40;
            bool _25 = ferror(file);
            if (_25) {
                static String _29 = "error while reading char from file";
                String *_29_ref = &_29;
                String _30 = String_copy(_29_ref);
                Result__Char_String _31 = Result_Error__String_Char(_30);
                Result__Char_String _32 = _31;
                _40 = _32;
            } else {
                Char _37 = Char_from_MINUS_int(_CHAR_);
                Result__Char_String _38 = Result_Success__Char_String(_37);
                Result__Char_String _39 = _38;
                _40 = _39;
            }
            Result__Char_String _41 = _40;
            _42 = _41;
        }
        _43 = _42;
    }
    return _43;
}

Maybe__String IO_getenv(String* s) {
    Maybe__String _28;
    /* let */ {
        CChar* _9 = String_cstr(s);
        CChar* _10 = getenv(_9);
        CChar* e = _10;
        Maybe__String _27;
        bool _15 = null_QMARK___CChar(e);
        if (_15) {
            Maybe__String _18 = Maybe_Nothing__String();
            Maybe__String _19 = _18;
            _27 = _19;
        } else {
            String _24 = String_from_MINUS_cstr(e);
            Maybe__String _25 = Maybe_Just__String(_24);
            Maybe__String _26 = _25;
            _27 = _26;
        }
        _28 = _27;
    }
    return _28;
}

Result__FILE_MUL__String IO_open_MINUS_file(String* filename, String* mode) {
    Result__FILE_MUL__String _28;
    /* let */ {
        FILE* _10 = IO_Raw_fopen(filename, mode);
        FILE* ptr = _10;
        Result__FILE_MUL__String _27;
        bool _15 = null_QMARK___FILE(ptr);
        if (_15) {
            String _19 = System_error_MINUS_text();
            Result__FILE_MUL__String _20 = Result_Error__String_FILE_MUL_(_19);
            Result__FILE_MUL__String _21 = _20;
            _27 = _21;
        } else {
            Result__FILE_MUL__String _25 = Result_Success__FILE_MUL__String(ptr);
            Result__FILE_MUL__String _26 = _25;
            _27 = _26;
        }
        _28 = _27;
    }
    return _28;
}

Result__String_String IO_read_MINUS__GT_EOF(String* filename) {
    Result__String_String _66;
    /* let */ {
        static String _8 = "rb";
        String *_8_ref = &_8;
        Result__FILE_MUL__String _9 = IO_open_MINUS_file(filename, _8_ref);
        Result__FILE_MUL__String file_QMARK_ = _9;
        Result__String_String _65;
        if(file_QMARK_._tag == Result__FILE_MUL__String_Error_tag) {
            Result__FILE_MUL__String _12_temp = file_QMARK_;
            String x = _12_temp.u.Error.member0;
            // Case expr:
            Result__String_String _18 = Result_Error__String_String(x);
            _65 = _18;
        }
        else if(file_QMARK_._tag == Result__FILE_MUL__String_Success_tag) {
            Result__FILE_MUL__String _12_temp = file_QMARK_;
            FILE* f = _12_temp.u.Success.member0;
            // Case expr:
            Result__String_String _64;
            /* let */ {
                int _25 = Int_zero();
                int c = _25;
                Array _27 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(uint8_t) * 0) };
                Array__uint8_t r = _27;
                int _36 = fgetc(f);
                c = _36;  // Int = Int
                bool _41 = _DIV__EQ___int(c, EOF);
                bool _42 = _41;
                bool _52 = _42;
                while (_52) {
                    uint8_t _49 = Byte_from_MINUS_int(c);
                    Array__uint8_t _50 = Array_push_MINUS_back__uint8_t(r, _49);
                    r = _50;  // (Array Byte) = (Array Byte)
                    int _36 = fgetc(f);
                    c = _36;  // Int = Int
                    bool _41 = _DIV__EQ___int(c, EOF);
                    bool _42 = _41;
                    _52 = _42;
                }
                IO_Raw_fclose_BANG_(f);
                Array__uint8_t* _60 = &r; // ref
                String _61 = String_from_MINUS_bytes(_60);
                Result__String_String _62 = Result_Success__String_String(_61);
                Result__String_String _63 = _62;
                _64 = _63;
                Array_delete__uint8_t(r);
            }
            _65 = _64;
        }
        else UNHANDLED("IO.carp", 273);
        _66 = _65;
    }
    return _66;
}

Result__String_String IO_read_MINUS_file(String* filename) {
    Result__String_String _176;
    /* let */ {
        static String _8 = "rb";
        String *_8_ref = &_8;
        Result__FILE_MUL__String _9 = IO_open_MINUS_file(filename, _8_ref);
        Result__FILE_MUL__String finput_QMARK_ = _9;
        Result__String_String _175;
        Result__FILE_MUL__String* _15 = &finput_QMARK_; // ref
        bool _16 = Result_error_QMARK___FILE_MUL__String(_15);
        if (_16) {
            static String _24 = "Failed to open file='%s', error='";
            String *_24_ref = &_24;
            String _1000010 = String_format(_24_ref, filename);
            String* _1000008 = &_1000010; // ref
            static String _30 = "%s'";
            String *_30_ref = &_30;
            String _34 = Result_unsafe_MINUS_from_MINUS_error__FILE_MUL__String(finput_QMARK_);
            String* _35 = &_34; // ref
            String _1000013 = String_format(_30_ref, _35);
            String* _1000011 = &_1000013; // ref
            String _1000007 = String_append(_1000008, _1000011);
            String* _1000005 = &_1000007; // ref
            String _40 = String_copy(_1000005);
            Result__String_String _41 = Result_Error__String_String(_40);
            Result__String_String _42 = _41;
            String_delete(_1000007);
            String_delete(_1000010);
            String_delete(_1000013);
            String_delete(_34);
            _175 = _42;
        } else {
            Result__String_String _173;
            /* let */ {
                FILE* _48 = Result_unsafe_MINUS_from_MINUS_success__FILE_MUL__String(finput_QMARK_);
                FILE* finput = _48;
                fseek(finput, 0, SEEK_END);
                int _68;
                /* let */ {
                    int _60 = ftell(finput);
                    int flength = _60;
                    rewind(finput);
                    int _67 = flength;
                    _68 = _67;
                }
                int _69 = _68;
                int length = _69;
                String _74 = String_allocate(length, 48/*'0'*/);
                String buffer = _74;
                Result__String_String _172;
                String* _81 = &buffer; // ref
                bool _82 = String_allocated_QMARK_(_81);
                bool _83 = not(_82);
                if (_83) {
                    IO_Raw_fclose_BANG_(finput);
                    static String _94 = "Failed to open buffer with size=%d from file='";
                    String *_94_ref = &_94;
                    String _1000026 = Int_format(_94_ref, length);
                    String* _1000024 = &_1000026; // ref
                    static String _100 = "%s'";
                    String *_100_ref = &_100;
                    String _1000029 = String_format(_100_ref, filename);
                    String* _1000027 = &_1000029; // ref
                    String _1000023 = String_append(_1000024, _1000027);
                    String* _1000021 = &_1000023; // ref
                    String _106 = String_copy(_1000021);
                    Result__String_String _107 = Result_Error__String_String(_106);
                    Result__String_String _108 = _107;
                    String_delete(_1000023);
                    String_delete(_1000026);
                    String_delete(_1000029);
                    String_delete(buffer);
                    _172 = _108;
                } else {
                    Result__String_String _170;
                    /* let */ {
                        String* _115 = &buffer; // ref
                        int _119 = IO_Raw_fread(_115, 1, length, finput);
                        int bytes_MINUS_read = _119;
                        IO_Raw_fclose_BANG_(finput);
                        Result__String_String _169;
                        bool _130 = Int__EQ_(bytes_MINUS_read, length);
                        bool _131 = not(_130);
                        if (_131) {
                            static String _139 = "Error: file='%s' has length=";
                            String *_139_ref = &_139;
                            String _1000039 = String_format(_139_ref, filename);
                            String* _1000037 = &_1000039; // ref
                            static String _147 = "%d but bytes-read=";
                            String *_147_ref = &_147;
                            String _1000045 = Int_format(_147_ref, length);
                            String* _1000043 = &_1000045; // ref
                            static String _153 = "%d";
                            String *_153_ref = &_153;
                            String _1000048 = Int_format(_153_ref, bytes_MINUS_read);
                            String* _1000046 = &_1000048; // ref
                            String _1000042 = String_append(_1000043, _1000046);
                            String* _1000040 = &_1000042; // ref
                            String _1000036 = String_append(_1000037, _1000040);
                            String* _1000034 = &_1000036; // ref
                            String _161 = String_copy(_1000034);
                            Result__String_String _162 = Result_Error__String_String(_161);
                            Result__String_String _163 = _162;
                            String_delete(_1000036);
                            String_delete(_1000039);
                            String_delete(_1000042);
                            String_delete(_1000045);
                            String_delete(_1000048);
                            String_delete(buffer);
                            _169 = _163;
                        } else {
                            Result__String_String _167 = Result_Success__String_String(buffer);
                            Result__String_String _168 = _167;
                            _169 = _168;
                        }
                        _170 = _169;
                    }
                    Result__String_String _171 = _170;
                    _172 = _171;
                }
                _173 = _172;
            }
            Result__String_String _174 = _173;
            _175 = _174;
        }
        _176 = _175;
    }
    return _176;
}

Result__bool_String IO_write_MINUS_file(String* content, String* file_MINUS_name) {
    Result__bool_String _103;
    /* let */ {
        static String _9 = "wb";
        String *_9_ref = &_9;
        Result__FILE_MUL__String _10 = IO_open_MINUS_file(file_MINUS_name, _9_ref);
        Result__FILE_MUL__String fOut_QMARK_ = _10;
        int _14 = String_length(content);
        int bytes2write = _14;
        Result__bool_String _102;
        Result__FILE_MUL__String* _20 = &fOut_QMARK_; // ref
        bool _21 = Result_error_QMARK___FILE_MUL__String(_20);
        if (_21) {
            static String _29 = "error='%s' opening file='";
            String *_29_ref = &_29;
            String _33 = Result_unsafe_MINUS_from_MINUS_error__FILE_MUL__String(fOut_QMARK_);
            String* _34 = &_33; // ref
            String _1000010 = String_format(_29_ref, _34);
            String* _1000008 = &_1000010; // ref
            static String _39 = "%s'";
            String *_39_ref = &_39;
            String _1000013 = String_format(_39_ref, file_MINUS_name);
            String* _1000011 = &_1000013; // ref
            String _1000007 = String_append(_1000008, _1000011);
            String* _1000005 = &_1000007; // ref
            String _45 = String_copy(_1000005);
            Result__bool_String _46 = Result_Error__String_bool(_45);
            Result__bool_String _47 = _46;
            String_delete(_1000007);
            String_delete(_1000010);
            String_delete(_1000013);
            String_delete(_33);
            _102 = _47;
        } else {
            Result__bool_String _100;
            /* let */ {
                FILE* _53 = Result_unsafe_MINUS_from_MINUS_success__FILE_MUL__String(fOut_QMARK_);
                FILE* fOut = _53;
                int _60 = IO_Raw_fwrite(content, 1, bytes2write, fOut);
                int bytes_MINUS_written = _60;
                IO_Raw_fclose_BANG_(fOut);
                Result__bool_String _98;
                bool _70 = Int__EQ_(bytes_MINUS_written, bytes2write);
                if (_70) {
                    Result__bool_String _74 = Result_Success__bool_String(true);
                    Result__bool_String _75 = _74;
                    _98 = _75;
                } else {
                    static String _83 = "only %d of ";
                    String *_83_ref = &_83;
                    String _1000025 = Int_format(_83_ref, bytes_MINUS_written);
                    String* _1000023 = &_1000025; // ref
                    static String _89 = "%d bytes were written";
                    String *_89_ref = &_89;
                    String _1000028 = Int_format(_89_ref, bytes2write);
                    String* _1000026 = &_1000028; // ref
                    String _1000022 = String_append(_1000023, _1000026);
                    String* _1000020 = &_1000022; // ref
                    String _95 = String_copy(_1000020);
                    Result__bool_String _96 = Result_Error__String_bool(_95);
                    Result__bool_String _97 = _96;
                    String_delete(_1000022);
                    String_delete(_1000025);
                    String_delete(_1000028);
                    _98 = _97;
                }
                Result__bool_String _99 = _98;
                _100 = _99;
            }
            Result__bool_String _101 = _100;
            _102 = _101;
        }
        _103 = _102;
    }
    return _103;
}

int Int_add_MINUS_ref(int* x, int* y) {
    int _8 = Int_copy(x);
    int _11 = Int_copy(y);
    int _12 = Int__PLUS_(_8, _11);
    return _12;
}

int Int_blit(int x) {
    int _7 = x; // From the 'the' function.
    return _7;
}

bool Int_even_QMARK_(int a) {
    int _8 = Int_mod(a, 2);
    bool _10 = Int__EQ_(_8, 0);
    return _10;
}

int Int_from_MINUS_int(int a) {
    return a;
}

Maybe__int Int_from_MINUS_string(String* s) {
    Maybe__int _25;
    /* let */ {
        int res = 0;
        Maybe__int _24;
        int* _13 = &res; // ref
        bool _14 = Int_from_MINUS_string_MINUS_internal(s, _13);
        if (_14) {
            Maybe__int _18 = Maybe_Just__int(res);
            Maybe__int _19 = _18;
            _24 = _19;
        } else {
            Maybe__int _22 = Maybe_Nothing__int();
            Maybe__int _23 = _22;
            _24 = _23;
        }
        _25 = _24;
    }
    return _25;
}

int Int_hash(int* k) {
    int _8 = Int_copy(k);
    int _9 = _8; // From the 'the' function.
    return _9;
}

bool Int_negative_QMARK_(int a) {
    bool _7 = Int__LT_(a, 0);
    return _7;
}

bool Int_odd_QMARK_(int a) {
    bool _7 = Int_even_QMARK_(a);
    bool _8 = not(_7);
    return _8;
}

int Int_positive_MINUS_mod(int k, int n) {
    int _27;
    /* let */ {
        int _10 = Int_mod(k, n);
        int r = _10;
        int _26;
        bool _16 = Int__GT_(0, r);
        if (_16) {
            int _21 = Int__PLUS_(r, n);
            int _22 = _21;
            _26 = _22;
        } else {
            int _25 = r;
            _26 = _25;
        }
        _27 = _26;
    }
    return _27;
}

bool Int_positive_QMARK_(int a) {
    bool _7 = Int__GT_(a, 0);
    return _7;
}

int Int_pow(int x, int y) {
    int _55;
    /* let */ {
        int r = 1;
        bool _14 = _DIV__EQ___int(y, 0);
        bool _52 = _14;
        while (_52) {
            int _21 = Int_bit_MINUS_and(y, 1);
            bool _23 = _DIV__EQ___int(_21, 0);
            if (_23) {
                int _30 = Int__MUL_(r, x);
                r = _30;  // Int = Int
            } else {
                /* () */
            }
            int _42 = Int__DIV_(y, 2);
            y = _42;  // Int = Int
            int _49 = Int__MUL_(x, x);
            x = _49;  // Int = Int
            bool _14 = _DIV__EQ___int(y, 0);
            _52 = _14;
        }
        int _54 = r;
        _55 = _54;
    }
    return _55;
}

String Int_prn(int x) {
    String _6 = Int_str(x);
    return _6;
}

int Int_random() {
    int _6 = Int_random_MINUS_between(0, CARP_INT_MAX);
    return _6;
}

int Int_random_MINUS_between(int lower, int upper) {
    int _24;
    /* let */ {
        int _10 = Int__MINUS_(upper, lower);
        int diff = _10;
        double _17 = Double_from_MINUS_int(diff);
        double _19 = Random_random();
        double _20 = Double__MUL_(_17, _19);
        int _21 = Double_to_MINUS_int(_20);
        int _23 = Int__PLUS_(_21, lower);
        _24 = _23;
    }
    return _24;
}

int Int_sign(int n) {
    int _26;
    bool _8 = Int__GT_(n, 0);
    if (_8) {
        int _11 = 1;
        _26 = _11;
    } else {
        int _24;
        bool _17 = Int__LT_(n, 0);
        if (_17) {
            int _20 = -1;
            _24 = _20;
        } else {
            int _23 = 0;
            _24 = _23;
        }
        int _25 = _24;
        _26 = _25;
    }
    return _26;
}

int Int_to_MINUS_int(int a) {
    return a;
}

int Int_zero() {
    return 0;
}

Int16 Int16_blit(Int16 x) {
    Int16 _7 = x; // From the 'the' function.
    return _7;
}

int Int16_hash(Int16* k) {
    Int16 _8 = Int16_copy(k);
    Long _9 = Int16_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Int16_prn(Int16 a) {
    String _6 = Int16_str(a);
    return _6;
}

Int16 Int16_zero() {
    Int16 _5 = Int16_from_MINUS_long(0l);
    return _5;
}

bool Int16Extra__EQ_(Int16* a, Int16* b) {
    Int16 _8 = Int16_copy(a);
    Int16 _11 = Int16_copy(b);
    bool _12 = Int16__EQ_(_8, _11);
    return _12;
}

String Int16Extra_prn(Int16* a) {
    Int16 _7 = Int16_copy(a);
    String _8 = Int16_prn(_7);
    return _8;
}

String Int16Extra_str(Int16* a) {
    Int16 _7 = Int16_copy(a);
    String _8 = Int16_str(_7);
    return _8;
}

Int32 Int32_blit(Int32 x) {
    Int32 _7 = x; // From the 'the' function.
    return _7;
}

int Int32_hash(Int32* k) {
    Int32 _8 = Int32_copy(k);
    Long _9 = Int32_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Int32_prn(Int32 a) {
    String _6 = Int32_str(a);
    return _6;
}

Int32 Int32_zero() {
    Int32 _5 = Int32_from_MINUS_long(0l);
    return _5;
}

bool Int32Extra__EQ_(Int32* a, Int32* b) {
    Int32 _8 = Int32_copy(a);
    Int32 _11 = Int32_copy(b);
    bool _12 = Int32__EQ_(_8, _11);
    return _12;
}

String Int32Extra_prn(Int32* a) {
    Int32 _7 = Int32_copy(a);
    String _8 = Int32_prn(_7);
    return _8;
}

String Int32Extra_str(Int32* a) {
    Int32 _7 = Int32_copy(a);
    String _8 = Int32_str(_7);
    return _8;
}

Int64 Int64_blit(Int64 x) {
    Int64 _7 = x; // From the 'the' function.
    return _7;
}

int Int64_hash(Int64* k) {
    Int64 _8 = Int64_copy(k);
    Long _9 = Int64_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Int64_prn(Int64 a) {
    String _6 = Int64_str(a);
    return _6;
}

Int64 Int64_zero() {
    Int64 _5 = Int64_from_MINUS_long(0l);
    return _5;
}

bool Int64Extra__EQ_(Int64* a, Int64* b) {
    Int64 _8 = Int64_copy(a);
    Int64 _11 = Int64_copy(b);
    bool _12 = Int64__EQ_(_8, _11);
    return _12;
}

String Int64Extra_prn(Int64* a) {
    Int64 _7 = Int64_copy(a);
    String _8 = Int64_prn(_7);
    return _8;
}

String Int64Extra_str(Int64* a) {
    Int64 _7 = Int64_copy(a);
    String _8 = Int64_str(_7);
    return _8;
}

Int8 Int8_blit(Int8 x) {
    Int8 _7 = x; // From the 'the' function.
    return _7;
}

int Int8_hash(Int8* k) {
    Int8 _8 = Int8_copy(k);
    Long _9 = Int8_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Int8_prn(Int8 a) {
    String _6 = Int8_str(a);
    return _6;
}

Int8 Int8_zero() {
    Int8 _5 = Int8_from_MINUS_long(0l);
    return _5;
}

bool Int8Extra__EQ_(Int8* a, Int8* b) {
    Int8 _8 = Int8_copy(a);
    Int8 _11 = Int8_copy(b);
    bool _12 = Int8__EQ_(_8, _11);
    return _12;
}

String Int8Extra_prn(Int8* a) {
    Int8 _7 = Int8_copy(a);
    String _8 = Int8_prn(_7);
    return _8;
}

String Int8Extra_str(Int8* a) {
    Int8 _7 = Int8_copy(a);
    String _8 = Int8_str(_7);
    return _8;
}

bool IntRef__LT_(int* a, int* b) {
    int _8 = Int_copy(a);
    int _11 = Int_copy(b);
    bool _12 = Int__LT_(_8, _11);
    return _12;
}

bool IntRef__EQ_(int* a, int* b) {
    int _8 = Int_copy(a);
    int _11 = Int_copy(b);
    bool _12 = Int__EQ_(_8, _11);
    return _12;
}

bool IntRef__GT_(int* a, int* b) {
    int _8 = Int_copy(a);
    int _11 = Int_copy(b);
    bool _12 = Int__GT_(_8, _11);
    return _12;
}

String IntRef_format(String* s, int* x) {
    int _9 = Int_copy(x);
    String _10 = Int_format(s, _9);
    return _10;
}

String IntRef_prn(int* x) {
    int _7 = Int_copy(x);
    String _8 = Int_str(_7);
    return _8;
}

String IntRef_str(int* x) {
    int _7 = Int_copy(x);
    String _8 = Int_str(_7);
    return _8;
}

Long Long_add_MINUS_ref(Long* x, Long* y) {
    Long _8 = Long_copy(x);
    Long _11 = Long_copy(y);
    Long _12 = Long__PLUS_(_8, _11);
    return _12;
}

Long Long_blit(Long x) {
    Long _7 = x; // From the 'the' function.
    return _7;
}

bool Long_even_QMARK_(Long a) {
    Long _8 = Long_mod(a, 2l);
    bool _10 = Long__EQ_(_8, 0l);
    return _10;
}

Maybe__Long Long_from_MINUS_string(String* s) {
    Maybe__Long _25;
    /* let */ {
        Long res = 0l;
        Maybe__Long _24;
        Long* _13 = &res; // ref
        bool _14 = Long_from_MINUS_string_MINUS_internal(s, _13);
        if (_14) {
            Maybe__Long _18 = Maybe_Just__Long(res);
            Maybe__Long _19 = _18;
            _24 = _19;
        } else {
            Maybe__Long _22 = Maybe_Nothing__Long();
            Maybe__Long _23 = _22;
            _24 = _23;
        }
        _25 = _24;
    }
    return _25;
}

int Long_hash(Long* k) {
    Long _9 = Long_copy(k);
    Long _10 = _9; // From the 'the' function.
    int _11 = Long_to_MINUS_int(_10);
    return _11;
}

bool Long_negative_QMARK_(Long a) {
    bool _7 = Long__LT_(a, 0l);
    return _7;
}

bool Long_odd_QMARK_(Long a) {
    bool _7 = Long_even_QMARK_(a);
    bool _8 = not(_7);
    return _8;
}

bool Long_positive_QMARK_(Long a) {
    bool _7 = Long__GT_(a, 0l);
    return _7;
}

String Long_prn(Long x) {
    String _6 = Long_str(x);
    return _6;
}

Long Long_random() {
    Long _7 = Long_from_MINUS_int(CARP_INT_MAX);
    Long _8 = Long_random_MINUS_between(0l, _7);
    return _8;
}

Long Long_random_MINUS_between(Long lower, Long upper) {
    Long _24;
    /* let */ {
        Long _10 = Long__MINUS_(upper, lower);
        Long diff = _10;
        double _17 = Double_from_MINUS_long(diff);
        double _19 = Random_random();
        double _20 = Double__MUL_(_17, _19);
        Long _21 = Double_to_MINUS_long(_20);
        Long _23 = Long__PLUS_(_21, lower);
        _24 = _23;
    }
    return _24;
}

Long Long_sign(Long n) {
    Long _26;
    bool _8 = Long__GT_(n, 0l);
    if (_8) {
        Long _11 = 1l;
        _26 = _11;
    } else {
        Long _24;
        bool _17 = Long__LT_(n, 0l);
        if (_17) {
            Long _20 = -1l;
            _24 = _20;
        } else {
            Long _23 = 0l;
            _24 = _23;
        }
        Long _25 = _24;
        _26 = _25;
    }
    return _26;
}

Long Long_zero() {
    return 0l;
}

bool LongRef__LT_(Long* a, Long* b) {
    Long _8 = Long_copy(a);
    Long _11 = Long_copy(b);
    bool _12 = Long__LT_(_8, _11);
    return _12;
}

bool LongRef__EQ_(Long* a, Long* b) {
    Long _8 = Long_copy(a);
    Long _11 = Long_copy(b);
    bool _12 = Long__EQ_(_8, _11);
    return _12;
}

bool LongRef__GT_(Long* a, Long* b) {
    Long _8 = Long_copy(a);
    Long _11 = Long_copy(b);
    bool _12 = Long__GT_(_8, _11);
    return _12;
}

String LongRef_format(String* s, Long* x) {
    Long _9 = Long_copy(x);
    String _10 = Long_format(s, _9);
    return _10;
}

String LongRef_prn(Long* x) {
    Long _7 = Long_copy(x);
    String _8 = Long_str(_7);
    return _8;
}

String LongRef_str(Long* x) {
    Long _7 = Long_copy(x);
    String _8 = Long_str(_7);
    return _8;
}

Maybe__Long Maybe_Just__Long(Long member0) {
  Maybe__Long instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__Long_Just_tag;
    return instance;
}

Maybe__String Maybe_Just__String(String member0) {
  Maybe__String instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__String_Just_tag;
    return instance;
}

Maybe__Uint16 Maybe_Just__Uint16(Uint16 member0) {
  Maybe__Uint16 instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__Uint16_Just_tag;
    return instance;
}

Maybe__Uint32 Maybe_Just__Uint32(Uint32 member0) {
  Maybe__Uint32 instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__Uint32_Just_tag;
    return instance;
}

Maybe__Uint64 Maybe_Just__Uint64(Uint64 member0) {
  Maybe__Uint64 instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__Uint64_Just_tag;
    return instance;
}

Maybe__WGPURenderTexture_MUL_ Maybe_Just__WGPURenderTexture_MUL_(WGPURenderTexture* member0) {
  Maybe__WGPURenderTexture_MUL_ instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__WGPURenderTexture_MUL__Just_tag;
    return instance;
}

Maybe__double Maybe_Just__double(double member0) {
  Maybe__double instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__double_Just_tag;
    return instance;
}

Maybe__float Maybe_Just__float(float member0) {
  Maybe__float instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__float_Just_tag;
    return instance;
}

Maybe__int Maybe_Just__int(int member0) {
  Maybe__int instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__int_Just_tag;
    return instance;
}

Maybe__uint8_t Maybe_Just__uint8_t(uint8_t member0) {
  Maybe__uint8_t instance;
    instance.u.Just.member0 = member0;
    instance._tag = Maybe__uint8_t_Just_tag;
    return instance;
}

Maybe__Long Maybe_Nothing__Long() {
  Maybe__Long instance;

    instance._tag = Maybe__Long_Nothing_tag;
    return instance;
}

Maybe__String Maybe_Nothing__String() {
  Maybe__String instance;

    instance._tag = Maybe__String_Nothing_tag;
    return instance;
}

Maybe__Uint16 Maybe_Nothing__Uint16() {
  Maybe__Uint16 instance;

    instance._tag = Maybe__Uint16_Nothing_tag;
    return instance;
}

Maybe__Uint32 Maybe_Nothing__Uint32() {
  Maybe__Uint32 instance;

    instance._tag = Maybe__Uint32_Nothing_tag;
    return instance;
}

Maybe__Uint64 Maybe_Nothing__Uint64() {
  Maybe__Uint64 instance;

    instance._tag = Maybe__Uint64_Nothing_tag;
    return instance;
}

Maybe__WGPURenderTexture_MUL_ Maybe_Nothing__WGPURenderTexture_MUL_() {
  Maybe__WGPURenderTexture_MUL_ instance;

    instance._tag = Maybe__WGPURenderTexture_MUL__Nothing_tag;
    return instance;
}

Maybe__double Maybe_Nothing__double() {
  Maybe__double instance;

    instance._tag = Maybe__double_Nothing_tag;
    return instance;
}

Maybe__float Maybe_Nothing__float() {
  Maybe__float instance;

    instance._tag = Maybe__float_Nothing_tag;
    return instance;
}

Maybe__int Maybe_Nothing__int() {
  Maybe__int instance;

    instance._tag = Maybe__int_Nothing_tag;
    return instance;
}

Maybe__uint8_t Maybe_Nothing__uint8_t() {
  Maybe__uint8_t instance;

    instance._tag = Maybe__uint8_t_Nothing_tag;
    return instance;
}

void Maybe_delete__Long(Maybe__Long p) {
  if(p._tag == Maybe__Long_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Long */
  }
  else if(p._tag == Maybe__Long_Nothing_tag) {

  }

}

void Maybe_delete__String(Maybe__String p) {
  if(p._tag == Maybe__String_Just_tag) {
    String_delete(p.u.Just.member0);
  }
  else if(p._tag == Maybe__String_Nothing_tag) {

  }

}

void Maybe_delete__Uint16(Maybe__Uint16 p) {
  if(p._tag == Maybe__Uint16_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Uint16 */
  }
  else if(p._tag == Maybe__Uint16_Nothing_tag) {

  }

}

void Maybe_delete__Uint32(Maybe__Uint32 p) {
  if(p._tag == Maybe__Uint32_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Uint32 */
  }
  else if(p._tag == Maybe__Uint32_Nothing_tag) {

  }

}

void Maybe_delete__Uint64(Maybe__Uint64 p) {
  if(p._tag == Maybe__Uint64_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Uint64 */
  }
  else if(p._tag == Maybe__Uint64_Nothing_tag) {

  }

}

void Maybe_delete__WGPURenderTexture_MUL_(Maybe__WGPURenderTexture_MUL_ p) {
  if(p._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : (Ptr WGPURenderTexture) */
  }
  else if(p._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {

  }

}

void Maybe_delete__double(Maybe__double p) {
  if(p._tag == Maybe__double_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Double */
  }
  else if(p._tag == Maybe__double_Nothing_tag) {

  }

}

void Maybe_delete__float(Maybe__float p) {
  if(p._tag == Maybe__float_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Float */
  }
  else if(p._tag == Maybe__float_Nothing_tag) {

  }

}

void Maybe_delete__int(Maybe__int p) {
  if(p._tag == Maybe__int_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Int */
  }
  else if(p._tag == Maybe__int_Nothing_tag) {

  }

}

void Maybe_delete__uint8_t(Maybe__uint8_t p) {
  if(p._tag == Maybe__uint8_t_Just_tag) {
    /* Ignore non-managed member 'u.Just.member0' : Byte */
  }
  else if(p._tag == Maybe__uint8_t_Nothing_tag) {

  }

}

String Maybe_from__String(Maybe__String a, String dflt) {
    String _14;
    if(a._tag == Maybe__String_Nothing_tag) {
        Maybe__String _6_temp = a;
        // Case expr:
        _14 = dflt;
    }
    else if(a._tag == Maybe__String_Just_tag) {
        Maybe__String _6_temp = a;
        String x = _6_temp.u.Just.member0;
        // Case expr:
        _14 = x;
        String_delete(dflt);
    }
    else UNHANDLED("Maybe.carp", 22);
    return _14;
}

String Maybe_unsafe_MINUS_from__String(Maybe__String a) {
    String _10;
    if(a._tag == Maybe__String_Just_tag) {
        Maybe__String _5_temp = a;
        String x = _5_temp.u.Just.member0;
        // Case expr:
        _10 = x;
    }
    else UNHANDLED("Maybe.carp", 17);
    return _10;
}

Opaque Opaque_copy(Opaque* pRef) {
    Opaque copy = *pRef;

    return copy;
}

void Opaque_delete(Opaque p) {

}

int Opaque_get_MINUS_tag(Opaque *p) { return p->_tag; }
String Opaque_prn(Opaque *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = 1;

  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;


  return buffer;
}

String Opaque_str(Opaque *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = 1;

  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;


  return buffer;
}

OrbitCam OrbitCam_copy(OrbitCam* pRef) {
    OrbitCam copy = *pRef;
    /* Ignore non-managed member 'yaw' : Float */
    /* Ignore non-managed member 'pitch' : Float */
    /* Ignore non-managed member 'dist' : Float */
    /* Ignore non-managed member 'tx' : Float */
    /* Ignore non-managed member 'ty' : Float */
    /* Ignore non-managed member 'tz' : Float */
    /* Ignore non-managed member 'dragging' : Bool */
    /* Ignore non-managed member 'panning' : Bool */
    /* Ignore non-managed member 'prev_MINUS_mx' : Double */
    /* Ignore non-managed member 'prev_MINUS_my' : Double */
    /* Ignore non-managed member 'prev_MINUS_lmb' : Bool */
    /* Ignore non-managed member 'prev_MINUS_rmb' : Bool */
    /* Ignore non-managed member 'px' : Float */
    /* Ignore non-managed member 'py' : Float */
    /* Ignore non-managed member 'pz' : Float */
    /* Ignore non-managed member 'fx' : Float */
    /* Ignore non-managed member 'fy' : Float */
    /* Ignore non-managed member 'fz' : Float */
    /* Ignore non-managed member 'rx' : Float */
    /* Ignore non-managed member 'ry' : Float */
    /* Ignore non-managed member 'rz' : Float */
    /* Ignore non-managed member 'poke_MINUS_x' : Float */
    /* Ignore non-managed member 'poke_MINUS_y' : Float */
    /* Ignore non-managed member 'poke_MINUS_z' : Float */
    /* Ignore non-managed member 'poke_MINUS_act' : Float */
    /* Ignore non-managed member 'grid_MINUS_n' : Float */
    return copy;
}

void OrbitCam_delete(OrbitCam p) {
    /* Ignore non-managed member 'yaw' : Float */
    /* Ignore non-managed member 'pitch' : Float */
    /* Ignore non-managed member 'dist' : Float */
    /* Ignore non-managed member 'tx' : Float */
    /* Ignore non-managed member 'ty' : Float */
    /* Ignore non-managed member 'tz' : Float */
    /* Ignore non-managed member 'dragging' : Bool */
    /* Ignore non-managed member 'panning' : Bool */
    /* Ignore non-managed member 'prev_MINUS_mx' : Double */
    /* Ignore non-managed member 'prev_MINUS_my' : Double */
    /* Ignore non-managed member 'prev_MINUS_lmb' : Bool */
    /* Ignore non-managed member 'prev_MINUS_rmb' : Bool */
    /* Ignore non-managed member 'px' : Float */
    /* Ignore non-managed member 'py' : Float */
    /* Ignore non-managed member 'pz' : Float */
    /* Ignore non-managed member 'fx' : Float */
    /* Ignore non-managed member 'fy' : Float */
    /* Ignore non-managed member 'fz' : Float */
    /* Ignore non-managed member 'rx' : Float */
    /* Ignore non-managed member 'ry' : Float */
    /* Ignore non-managed member 'rz' : Float */
    /* Ignore non-managed member 'poke_MINUS_x' : Float */
    /* Ignore non-managed member 'poke_MINUS_y' : Float */
    /* Ignore non-managed member 'poke_MINUS_z' : Float */
    /* Ignore non-managed member 'poke_MINUS_act' : Float */
    /* Ignore non-managed member 'grid_MINUS_n' : Float */
}

float* OrbitCam_dist(OrbitCam* p) { return (&(p->dist)); }

bool* OrbitCam_dragging(OrbitCam* p) { return (&(p->dragging)); }

float OrbitCam_fcos(float x) {
    double _8 = Double_from_MINUS_float(x);
    double _9 = Double_cos(_8);
    float _10 = Double_to_MINUS_float(_9);
    return _10;
}

float OrbitCam_fsin(float x) {
    double _8 = Double_from_MINUS_float(x);
    double _9 = Double_sin(_8);
    float _10 = Double_to_MINUS_float(_9);
    return _10;
}

float* OrbitCam_fx(OrbitCam* p) { return (&(p->fx)); }

float* OrbitCam_fy(OrbitCam* p) { return (&(p->fy)); }

float* OrbitCam_fz(OrbitCam* p) { return (&(p->fz)); }

float* OrbitCam_grid_MINUS_n(OrbitCam* p) { return (&(p->grid_MINUS_n)); }

OrbitCam OrbitCam_init(float yaw, float pitch, float dist, float tx, float ty, float tz, bool dragging, bool panning, double prev_MINUS_mx, double prev_MINUS_my, bool prev_MINUS_lmb, bool prev_MINUS_rmb, float px, float py, float pz, float fx, float fy, float fz, float rx, float ry, float rz, float poke_MINUS_x, float poke_MINUS_y, float poke_MINUS_z, float poke_MINUS_act, float grid_MINUS_n) {
    OrbitCam instance;
    instance.yaw = yaw;
    instance.pitch = pitch;
    instance.dist = dist;
    instance.tx = tx;
    instance.ty = ty;
    instance.tz = tz;
    instance.dragging = dragging;
    instance.panning = panning;
    instance.prev_MINUS_mx = prev_MINUS_mx;
    instance.prev_MINUS_my = prev_MINUS_my;
    instance.prev_MINUS_lmb = prev_MINUS_lmb;
    instance.prev_MINUS_rmb = prev_MINUS_rmb;
    instance.px = px;
    instance.py = py;
    instance.pz = pz;
    instance.fx = fx;
    instance.fy = fy;
    instance.fz = fz;
    instance.rx = rx;
    instance.ry = ry;
    instance.rz = rz;
    instance.poke_MINUS_x = poke_MINUS_x;
    instance.poke_MINUS_y = poke_MINUS_y;
    instance.poke_MINUS_z = poke_MINUS_z;
    instance.poke_MINUS_act = poke_MINUS_act;
    instance.grid_MINUS_n = grid_MINUS_n;
    return instance;
}

OrbitCam OrbitCam_make() {
    OrbitCam _30 = OrbitCam_init(0.72f, 0.4f, 142.0f, 64.0f, 64.0f, 64.0f, false, false, 0.0, 0.0, false, false, 152.0f, 118.0f, 152.0f, -0.64f, -0.39f, -0.66f, 0.71f, 0.0f, -0.7f, 64.0f, 64.0f, 64.0f, 0.0f, 128.0f);
    return _30;
}

bool* OrbitCam_panning(OrbitCam* p) { return (&(p->panning)); }

float* OrbitCam_pitch(OrbitCam* p) { return (&(p->pitch)); }

float* OrbitCam_poke_MINUS_act(OrbitCam* p) { return (&(p->poke_MINUS_act)); }

float* OrbitCam_poke_MINUS_x(OrbitCam* p) { return (&(p->poke_MINUS_x)); }

float* OrbitCam_poke_MINUS_y(OrbitCam* p) { return (&(p->poke_MINUS_y)); }

float* OrbitCam_poke_MINUS_z(OrbitCam* p) { return (&(p->poke_MINUS_z)); }

bool* OrbitCam_prev_MINUS_lmb(OrbitCam* p) { return (&(p->prev_MINUS_lmb)); }

double* OrbitCam_prev_MINUS_mx(OrbitCam* p) { return (&(p->prev_MINUS_mx)); }

double* OrbitCam_prev_MINUS_my(OrbitCam* p) { return (&(p->prev_MINUS_my)); }

bool* OrbitCam_prev_MINUS_rmb(OrbitCam* p) { return (&(p->prev_MINUS_rmb)); }

String OrbitCam_prn(OrbitCam *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = snprintf(NULL, 0, "(%s )", "OrbitCam");
  temp = Float_prn(p->yaw); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pitch); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->dist); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ty); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->dragging); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->panning); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_mx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_my); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_lmb); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_rmb); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->px); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->py); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fy); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ry); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_x); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_y); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_z); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_act); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->grid_MINUS_n); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }


  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "OrbitCam");
  temp = Float_prn(p->yaw);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pitch);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->dist);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ty);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->dragging);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->panning);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_mx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_my);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_lmb);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_rmb);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->px);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->py);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fy);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ry);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_x);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_y);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_z);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_act);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->grid_MINUS_n);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  bufferPtr--;
  snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  return buffer;
}

float* OrbitCam_px(OrbitCam* p) { return (&(p->px)); }

float* OrbitCam_py(OrbitCam* p) { return (&(p->py)); }

float* OrbitCam_pz(OrbitCam* p) { return (&(p->pz)); }

float* OrbitCam_rx(OrbitCam* p) { return (&(p->rx)); }

float* OrbitCam_ry(OrbitCam* p) { return (&(p->ry)); }

float* OrbitCam_rz(OrbitCam* p) { return (&(p->rz)); }

OrbitCam OrbitCam_set_MINUS_dist(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'dist' : Float */
    p.dist = newValue;
    return p;
}


void OrbitCam_set_MINUS_dist_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'dist' : Float */
    pRef->dist = newValue;
}


OrbitCam OrbitCam_set_MINUS_dragging(OrbitCam p, bool newValue) {
    /* Ignore non-managed member 'dragging' : Bool */
    p.dragging = newValue;
    return p;
}


void OrbitCam_set_MINUS_dragging_BANG_(OrbitCam* pRef, bool newValue) {
    /* Ignore non-managed member 'dragging' : Bool */
    pRef->dragging = newValue;
}


OrbitCam OrbitCam_set_MINUS_fx(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'fx' : Float */
    p.fx = newValue;
    return p;
}


void OrbitCam_set_MINUS_fx_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'fx' : Float */
    pRef->fx = newValue;
}


OrbitCam OrbitCam_set_MINUS_fy(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'fy' : Float */
    p.fy = newValue;
    return p;
}


void OrbitCam_set_MINUS_fy_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'fy' : Float */
    pRef->fy = newValue;
}


OrbitCam OrbitCam_set_MINUS_fz(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'fz' : Float */
    p.fz = newValue;
    return p;
}


void OrbitCam_set_MINUS_fz_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'fz' : Float */
    pRef->fz = newValue;
}


OrbitCam OrbitCam_set_MINUS_grid_MINUS_n(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'grid_MINUS_n' : Float */
    p.grid_MINUS_n = newValue;
    return p;
}


void OrbitCam_set_MINUS_grid_MINUS_n_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'grid_MINUS_n' : Float */
    pRef->grid_MINUS_n = newValue;
}


OrbitCam OrbitCam_set_MINUS_panning(OrbitCam p, bool newValue) {
    /* Ignore non-managed member 'panning' : Bool */
    p.panning = newValue;
    return p;
}


void OrbitCam_set_MINUS_panning_BANG_(OrbitCam* pRef, bool newValue) {
    /* Ignore non-managed member 'panning' : Bool */
    pRef->panning = newValue;
}


OrbitCam OrbitCam_set_MINUS_pitch(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'pitch' : Float */
    p.pitch = newValue;
    return p;
}


void OrbitCam_set_MINUS_pitch_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'pitch' : Float */
    pRef->pitch = newValue;
}


OrbitCam OrbitCam_set_MINUS_poke_MINUS_act(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_act' : Float */
    p.poke_MINUS_act = newValue;
    return p;
}


void OrbitCam_set_MINUS_poke_MINUS_act_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_act' : Float */
    pRef->poke_MINUS_act = newValue;
}


OrbitCam OrbitCam_set_MINUS_poke_MINUS_x(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_x' : Float */
    p.poke_MINUS_x = newValue;
    return p;
}


void OrbitCam_set_MINUS_poke_MINUS_x_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_x' : Float */
    pRef->poke_MINUS_x = newValue;
}


OrbitCam OrbitCam_set_MINUS_poke_MINUS_y(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_y' : Float */
    p.poke_MINUS_y = newValue;
    return p;
}


void OrbitCam_set_MINUS_poke_MINUS_y_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_y' : Float */
    pRef->poke_MINUS_y = newValue;
}


OrbitCam OrbitCam_set_MINUS_poke_MINUS_z(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_z' : Float */
    p.poke_MINUS_z = newValue;
    return p;
}


void OrbitCam_set_MINUS_poke_MINUS_z_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'poke_MINUS_z' : Float */
    pRef->poke_MINUS_z = newValue;
}


OrbitCam OrbitCam_set_MINUS_prev_MINUS_lmb(OrbitCam p, bool newValue) {
    /* Ignore non-managed member 'prev_MINUS_lmb' : Bool */
    p.prev_MINUS_lmb = newValue;
    return p;
}


void OrbitCam_set_MINUS_prev_MINUS_lmb_BANG_(OrbitCam* pRef, bool newValue) {
    /* Ignore non-managed member 'prev_MINUS_lmb' : Bool */
    pRef->prev_MINUS_lmb = newValue;
}


OrbitCam OrbitCam_set_MINUS_prev_MINUS_mx(OrbitCam p, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_mx' : Double */
    p.prev_MINUS_mx = newValue;
    return p;
}


void OrbitCam_set_MINUS_prev_MINUS_mx_BANG_(OrbitCam* pRef, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_mx' : Double */
    pRef->prev_MINUS_mx = newValue;
}


OrbitCam OrbitCam_set_MINUS_prev_MINUS_my(OrbitCam p, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_my' : Double */
    p.prev_MINUS_my = newValue;
    return p;
}


void OrbitCam_set_MINUS_prev_MINUS_my_BANG_(OrbitCam* pRef, double newValue) {
    /* Ignore non-managed member 'prev_MINUS_my' : Double */
    pRef->prev_MINUS_my = newValue;
}


OrbitCam OrbitCam_set_MINUS_prev_MINUS_rmb(OrbitCam p, bool newValue) {
    /* Ignore non-managed member 'prev_MINUS_rmb' : Bool */
    p.prev_MINUS_rmb = newValue;
    return p;
}


void OrbitCam_set_MINUS_prev_MINUS_rmb_BANG_(OrbitCam* pRef, bool newValue) {
    /* Ignore non-managed member 'prev_MINUS_rmb' : Bool */
    pRef->prev_MINUS_rmb = newValue;
}


OrbitCam OrbitCam_set_MINUS_px(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'px' : Float */
    p.px = newValue;
    return p;
}


void OrbitCam_set_MINUS_px_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'px' : Float */
    pRef->px = newValue;
}


OrbitCam OrbitCam_set_MINUS_py(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'py' : Float */
    p.py = newValue;
    return p;
}


void OrbitCam_set_MINUS_py_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'py' : Float */
    pRef->py = newValue;
}


OrbitCam OrbitCam_set_MINUS_pz(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'pz' : Float */
    p.pz = newValue;
    return p;
}


void OrbitCam_set_MINUS_pz_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'pz' : Float */
    pRef->pz = newValue;
}


OrbitCam OrbitCam_set_MINUS_rx(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'rx' : Float */
    p.rx = newValue;
    return p;
}


void OrbitCam_set_MINUS_rx_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'rx' : Float */
    pRef->rx = newValue;
}


OrbitCam OrbitCam_set_MINUS_ry(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'ry' : Float */
    p.ry = newValue;
    return p;
}


void OrbitCam_set_MINUS_ry_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'ry' : Float */
    pRef->ry = newValue;
}


OrbitCam OrbitCam_set_MINUS_rz(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'rz' : Float */
    p.rz = newValue;
    return p;
}


void OrbitCam_set_MINUS_rz_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'rz' : Float */
    pRef->rz = newValue;
}


OrbitCam OrbitCam_set_MINUS_tx(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'tx' : Float */
    p.tx = newValue;
    return p;
}


void OrbitCam_set_MINUS_tx_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'tx' : Float */
    pRef->tx = newValue;
}


OrbitCam OrbitCam_set_MINUS_ty(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'ty' : Float */
    p.ty = newValue;
    return p;
}


void OrbitCam_set_MINUS_ty_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'ty' : Float */
    pRef->ty = newValue;
}


OrbitCam OrbitCam_set_MINUS_tz(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'tz' : Float */
    p.tz = newValue;
    return p;
}


void OrbitCam_set_MINUS_tz_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'tz' : Float */
    pRef->tz = newValue;
}


OrbitCam OrbitCam_set_MINUS_yaw(OrbitCam p, float newValue) {
    /* Ignore non-managed member 'yaw' : Float */
    p.yaw = newValue;
    return p;
}


void OrbitCam_set_MINUS_yaw_BANG_(OrbitCam* pRef, float newValue) {
    /* Ignore non-managed member 'yaw' : Float */
    pRef->yaw = newValue;
}


String OrbitCam_str(OrbitCam *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = snprintf(NULL, 0, "(%s )", "OrbitCam");
  temp = Float_prn(p->yaw); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pitch); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->dist); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ty); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->dragging); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->panning); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_mx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_my); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_lmb); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_rmb); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->px); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->py); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fy); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rx); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ry); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rz); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_x); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_y); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_z); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_act); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->grid_MINUS_n); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }


  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "OrbitCam");
  temp = Float_prn(p->yaw);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pitch);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->dist);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ty);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->tz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->dragging);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->panning);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_mx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Double_prn(p->prev_MINUS_my);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_lmb);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Bool_prn(p->prev_MINUS_rmb);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->px);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->py);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->pz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fy);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->fz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rx);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->ry);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->rz);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_x);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_y);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_z);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->poke_MINUS_act);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Float_prn(p->grid_MINUS_n);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  bufferPtr--;
  snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  return buffer;
}

float* OrbitCam_tx(OrbitCam* p) { return (&(p->tx)); }

float* OrbitCam_ty(OrbitCam* p) { return (&(p->ty)); }

float* OrbitCam_tz(OrbitCam* p) { return (&(p->tz)); }

void OrbitCam_update_BANG_(OrbitCam* cam, float cur_MINUS_gn, double mx, double my, bool lmb, bool rmb, bool mmb, bool shift_MINUS_down, bool alt_MINUS_down, int auto_MINUS_spin, int recenter, float wheel, float fdt, int width, int height) {
    /* let */ {
        float* _23 = OrbitCam_grid_MINUS_n(cam);
        float _24 = Float_copy(_23);
        float old_MINUS_gn = _24;
        bool _46;
        float _32 = Float__PLUS_(old_MINUS_gn, 0.5f);
        bool _33 = Float__GT_(cur_MINUS_gn, _32);
        if (_33) {
            bool _36 = true;
            _46 = _36;
        } else {
            float _43 = Float__MINUS_(old_MINUS_gn, 0.5f);
            bool _44 = Float__LT_(cur_MINUS_gn, _43);
            bool _45 = _44;
            _46 = _45;
        }
        bool resized = _46;
        float _62;
        if (resized) {
            float _56 = max__float(1.0f, old_MINUS_gn);
            float _57 = Float__DIV_(cur_MINUS_gn, _56);
            float _58 = _57;
            _62 = _58;
        } else {
            float _61 = 1.0f;
            _62 = _61;
        }
        float g_MINUS_scale = _62;
        float _67 = Float__MUL_(0.5f, cur_MINUS_gn);
        float half_MINUS_gn = _67;
        bool _72 = _DIV__EQ___int(recenter, 0);
        bool rec = _72;
        float _89;
        if (rec) {
            float _78 = half_MINUS_gn;
            _89 = _78;
        } else {
            float* _84 = OrbitCam_tx(cam);
            float _85 = Float_copy(_84);
            float _87 = Float__MUL_(_85, g_MINUS_scale);
            float _88 = _87;
            _89 = _88;
        }
        float base_MINUS_tx = _89;
        float _106;
        if (rec) {
            float _95 = half_MINUS_gn;
            _106 = _95;
        } else {
            float* _101 = OrbitCam_ty(cam);
            float _102 = Float_copy(_101);
            float _104 = Float__MUL_(_102, g_MINUS_scale);
            float _105 = _104;
            _106 = _105;
        }
        float base_MINUS_ty = _106;
        float _123;
        if (rec) {
            float _112 = half_MINUS_gn;
            _123 = _112;
        } else {
            float* _118 = OrbitCam_tz(cam);
            float _119 = Float_copy(_118);
            float _121 = Float__MUL_(_119, g_MINUS_scale);
            float _122 = _121;
            _123 = _122;
        }
        float base_MINUS_tz = _123;
        float _143;
        if (rec) {
            float _131 = Float__MUL_(1.12f, cur_MINUS_gn);
            float _132 = _131;
            _143 = _132;
        } else {
            float* _138 = OrbitCam_dist(cam);
            float _139 = Float_copy(_138);
            float _141 = Float__MUL_(_139, g_MINUS_scale);
            float _142 = _141;
            _143 = _142;
        }
        float base_MINUS_d = _143;
        float _150 = Float__MUL_(0.14f, cur_MINUS_gn);
        float _151 = min__float(10.0f, _150);
        float min_MINUS_d = _151;
        float _158 = Float__MUL_(base_MINUS_d, 0.115f);
        float _159 = max__float(2.0f, _158);
        float w_MINUS_step = _159;
        float _166 = Float__MUL_(2.45f, cur_MINUS_gn);
        float _172 = Float__MUL_(wheel, w_MINUS_step);
        float _173 = Float__MINUS_(base_MINUS_d, _172);
        float _174 = Float_clamp__float(min_MINUS_d, _166, _173);
        float new_MINUS_dist = _174;
        bool _192;
        if (mmb) {
            bool _180 = true;
            _192 = _180;
        } else {
            bool _190;
            if (lmb) {
                bool _186 = shift_MINUS_down;
                _190 = _186;
            } else {
                bool _189 = false;
                _190 = _189;
            }
            bool _191 = _190;
            _192 = _191;
        }
        bool pan_MINUS_on = _192;
        bool _214;
        if (lmb) {
            bool _209;
            bool _200 = not(shift_MINUS_down);
            if (_200) {
                bool _204 = not(alt_MINUS_down);
                bool _205 = _204;
                _209 = _205;
            } else {
                bool _208 = false;
                _209 = _208;
            }
            bool _210 = _209;
            _214 = _210;
        } else {
            bool _213 = false;
            _214 = _213;
        }
        bool orbit_MINUS_on = _214;
        OrbitCam_set_MINUS_grid_MINUS_n_BANG_(cam, cur_MINUS_gn);
        OrbitCam_set_MINUS_dist_BANG_(cam, new_MINUS_dist);
        OrbitCam_set_MINUS_tx_BANG_(cam, base_MINUS_tx);
        OrbitCam_set_MINUS_ty_BANG_(cam, base_MINUS_ty);
        OrbitCam_set_MINUS_tz_BANG_(cam, base_MINUS_tz);
        if (orbit_MINUS_on) {
            OrbitCam_set_MINUS_panning_BANG_(cam, false);
            bool* _248 = OrbitCam_dragging(cam);
            bool _249 = Bool_copy(_248);
            if (_249) {
                /* let */ {
                    double* _259 = OrbitCam_prev_MINUS_mx(cam);
                    double _260 = Double_copy(_259);
                    double _261 = Double__MINUS_(mx, _260);
                    float _262 = Double_to_MINUS_float(_261);
                    float dx = _262;
                    double* _270 = OrbitCam_prev_MINUS_my(cam);
                    double _271 = Double_copy(_270);
                    double _272 = Double__MINUS_(my, _271);
                    float _273 = Double_to_MINUS_float(_272);
                    float dy = _273;
                    float* _282 = OrbitCam_yaw(cam);
                    float _283 = Float_copy(_282);
                    float _287 = Float__MUL_(dx, 6.5e-3f);
                    float _288 = Float__PLUS_(_283, _287);
                    OrbitCam_set_MINUS_yaw_BANG_(cam, _288);
                    float* _299 = OrbitCam_pitch(cam);
                    float _300 = Float_copy(_299);
                    float _304 = Float__MUL_(dy, 6.5e-3f);
                    float _305 = Float__PLUS_(_300, _304);
                    float _306 = Float_clamp__float(-1.44f, 1.44f, _305);
                    OrbitCam_set_MINUS_pitch_BANG_(cam, _306);
                }
            } else {
                /* () */
            }
            OrbitCam_set_MINUS_dragging_BANG_(cam, true);
        } else {
            OrbitCam_set_MINUS_dragging_BANG_(cam, false);
            bool _339;
            bool _329 = not(pan_MINUS_on);
            if (_329) {
                bool _334 = _DIV__EQ___int(auto_MINUS_spin, 0);
                bool _335 = _334;
                _339 = _335;
            } else {
                bool _338 = false;
                _339 = _338;
            }
            if (_339) {
                float* _347 = OrbitCam_yaw(cam);
                float _348 = Float_copy(_347);
                float _352 = Float__MUL_(fdt, 5.5e-2f);
                float _353 = Float__PLUS_(_348, _352);
                OrbitCam_set_MINUS_yaw_BANG_(cam, _353);
            } else {
                /* () */
            }
        }
        /* let */ {
            float* _367 = OrbitCam_yaw(cam);
            float _368 = Float_copy(_367);
            float yaw = _368;
            float* _373 = OrbitCam_pitch(cam);
            float _374 = Float_copy(_373);
            float pitch = _374;
            float* _379 = OrbitCam_dist(cam);
            float _380 = Float_copy(_379);
            float dist = _380;
            float _384 = OrbitCam_fcos(pitch);
            float cp = _384;
            float _388 = OrbitCam_fsin(pitch);
            float sp = _388;
            float _392 = OrbitCam_fcos(yaw);
            float cy = _392;
            float _396 = OrbitCam_fsin(yaw);
            float sy = _396;
            float _403 = Float__MUL_(cp, cy);
            float _404 = Float__MUL_(dist, _403);
            float ox = _404;
            float _409 = Float__MUL_(dist, sp);
            float oy = _409;
            float _416 = Float__MUL_(cp, sy);
            float _417 = Float__MUL_(dist, _416);
            float oz = _417;
            float _424 = Float__MUL_(ox, ox);
            float _429 = Float__MUL_(oy, oy);
            float _433 = Float__MUL_(oz, oz);
            float _434 = Float__PLUS_(_429, _433);
            float _435 = Float__PLUS_(_424, _434);
            float _436 = Float_sqrt(_435);
            float fl = _436;
            float _452;
            bool _442 = Float__GT_(fl, 1.0e-3f);
            if (_442) {
                float _447 = Float__DIV_(-1.0f, fl);
                float _448 = _447;
                _452 = _448;
            } else {
                float _451 = -1.0f;
                _452 = _451;
            }
            float inv_MINUS_f = _452;
            float _457 = Float__MUL_(ox, inv_MINUS_f);
            float fx = _457;
            float _462 = Float__MUL_(oy, inv_MINUS_f);
            float fy = _462;
            float _467 = Float__MUL_(oz, inv_MINUS_f);
            float fz = _467;
            float _474 = Float__MUL_(fz, fz);
            float _478 = Float__MUL_(fx, fx);
            float _479 = Float__PLUS_(_474, _478);
            float _480 = Float_sqrt(_479);
            float rl = _480;
            float _496;
            bool _486 = Float__GT_(rl, 1.0e-4f);
            if (_486) {
                float _491 = Float__DIV_(1.0f, rl);
                float _492 = _491;
                _496 = _492;
            } else {
                float _495 = 1.0f;
                _496 = _495;
            }
            float inv_MINUS_r = _496;
            float _502 = Float__MINUS_(0.0f, fz);
            float _504 = Float__MUL_(_502, inv_MINUS_r);
            float rx = _504;
            float ry = 0.0f;
            float _511 = Float__MUL_(fx, inv_MINUS_r);
            float rz = _511;
            float _517 = Float__MUL_(ry, fz);
            float _521 = Float__MUL_(rz, fy);
            float _522 = Float__MINUS_(_517, _521);
            float ux = _522;
            float _528 = Float__MUL_(rz, fx);
            float _532 = Float__MUL_(rx, fz);
            float _533 = Float__MINUS_(_528, _532);
            float uy = _533;
            float _539 = Float__MUL_(rx, fy);
            float _543 = Float__MUL_(ry, fx);
            float _544 = Float__MINUS_(_539, _543);
            float uz = _544;
            float _547 = ca_consume_touch_pan_x();
            float tpx = _547;
            float _550 = ca_consume_touch_pan_y();
            float tpy = _550;
            bool _572;
            float _558 = Float_abs(tpx);
            bool _560 = Float__GT_(_558, 1.0e-3f);
            if (_560) {
                bool _563 = true;
                _572 = _563;
            } else {
                float _568 = Float_abs(tpy);
                bool _570 = Float__GT_(_568, 1.0e-3f);
                bool _571 = _570;
                _572 = _571;
            }
            if (_572) {
                /* let */ {
                    float _579 = Float__MUL_(dist, 1.65e-3f);
                    float ps = _579;
                    float _584 = Float__MUL_(4.0e-2f, cur_MINUS_gn);
                    float lo = _584;
                    float _589 = Float__MUL_(0.96f, cur_MINUS_gn);
                    float hi = _589;
                    float* _601 = OrbitCam_tx(cam);
                    float _602 = Float_copy(_601);
                    float _609 = Float__MINUS_(0.0f, rx);
                    float _611 = Float__MUL_(_609, tpx);
                    float _615 = Float__MUL_(ux, tpy);
                    float _616 = Float__PLUS_(_611, _615);
                    float _618 = Float__MUL_(_616, ps);
                    float _619 = Float__PLUS_(_602, _618);
                    float _620 = Float_clamp__float(lo, hi, _619);
                    OrbitCam_set_MINUS_tx_BANG_(cam, _620);
                    float* _631 = OrbitCam_ty(cam);
                    float _632 = Float_copy(_631);
                    float _639 = Float__MINUS_(0.0f, ry);
                    float _641 = Float__MUL_(_639, tpx);
                    float _645 = Float__MUL_(uy, tpy);
                    float _646 = Float__PLUS_(_641, _645);
                    float _648 = Float__MUL_(_646, ps);
                    float _649 = Float__PLUS_(_632, _648);
                    float _650 = Float_clamp__float(lo, hi, _649);
                    OrbitCam_set_MINUS_ty_BANG_(cam, _650);
                    float* _661 = OrbitCam_tz(cam);
                    float _662 = Float_copy(_661);
                    float _669 = Float__MINUS_(0.0f, rz);
                    float _671 = Float__MUL_(_669, tpx);
                    float _675 = Float__MUL_(uz, tpy);
                    float _676 = Float__PLUS_(_671, _675);
                    float _678 = Float__MUL_(_676, ps);
                    float _679 = Float__PLUS_(_662, _678);
                    float _680 = Float_clamp__float(lo, hi, _679);
                    OrbitCam_set_MINUS_tz_BANG_(cam, _680);
                    bool _701;
                    float _687 = Float_abs(tpx);
                    bool _689 = Float__GT_(_687, 0.5f);
                    if (_689) {
                        bool _692 = true;
                        _701 = _692;
                    } else {
                        float _697 = Float_abs(tpy);
                        bool _699 = Float__GT_(_697, 0.5f);
                        bool _700 = _699;
                        _701 = _700;
                    }
                    if (_701) {
                        ca_stop_auto_spin();
                    } else {
                        /* () */
                    }
                }
            } else {
                /* () */
            }
            if (pan_MINUS_on) {
                bool* _724 = OrbitCam_panning(cam);
                bool _725 = Bool_copy(_724);
                if (_725) {
                    /* let */ {
                        double* _735 = OrbitCam_prev_MINUS_mx(cam);
                        double _736 = Double_copy(_735);
                        double _737 = Double__MINUS_(mx, _736);
                        float _738 = Double_to_MINUS_float(_737);
                        float dx = _738;
                        double* _746 = OrbitCam_prev_MINUS_my(cam);
                        double _747 = Double_copy(_746);
                        double _748 = Double__MINUS_(my, _747);
                        float _749 = Double_to_MINUS_float(_748);
                        float dy = _749;
                        float _754 = Float__MUL_(dist, 1.65e-3f);
                        float ps = _754;
                        float _759 = Float__MUL_(4.0e-2f, cur_MINUS_gn);
                        float lo = _759;
                        float _764 = Float__MUL_(0.96f, cur_MINUS_gn);
                        float hi = _764;
                        float* _776 = OrbitCam_tx(cam);
                        float _777 = Float_copy(_776);
                        float _784 = Float__MINUS_(0.0f, rx);
                        float _786 = Float__MUL_(_784, dx);
                        float _790 = Float__MUL_(ux, dy);
                        float _791 = Float__PLUS_(_786, _790);
                        float _793 = Float__MUL_(_791, ps);
                        float _794 = Float__PLUS_(_777, _793);
                        float _795 = Float_clamp__float(lo, hi, _794);
                        OrbitCam_set_MINUS_tx_BANG_(cam, _795);
                        float* _806 = OrbitCam_ty(cam);
                        float _807 = Float_copy(_806);
                        float _814 = Float__MINUS_(0.0f, ry);
                        float _816 = Float__MUL_(_814, dx);
                        float _820 = Float__MUL_(uy, dy);
                        float _821 = Float__PLUS_(_816, _820);
                        float _823 = Float__MUL_(_821, ps);
                        float _824 = Float__PLUS_(_807, _823);
                        float _825 = Float_clamp__float(lo, hi, _824);
                        OrbitCam_set_MINUS_ty_BANG_(cam, _825);
                        float* _836 = OrbitCam_tz(cam);
                        float _837 = Float_copy(_836);
                        float _844 = Float__MINUS_(0.0f, rz);
                        float _846 = Float__MUL_(_844, dx);
                        float _850 = Float__MUL_(uz, dy);
                        float _851 = Float__PLUS_(_846, _850);
                        float _853 = Float__MUL_(_851, ps);
                        float _854 = Float__PLUS_(_837, _853);
                        float _855 = Float_clamp__float(lo, hi, _854);
                        OrbitCam_set_MINUS_tz_BANG_(cam, _855);
                        bool _876;
                        float _862 = Float_abs(dx);
                        bool _864 = Float__GT_(_862, 0.5f);
                        if (_864) {
                            bool _867 = true;
                            _876 = _867;
                        } else {
                            float _872 = Float_abs(dy);
                            bool _874 = Float__GT_(_872, 0.5f);
                            bool _875 = _874;
                            _876 = _875;
                        }
                        if (_876) {
                            ca_stop_auto_spin();
                        } else {
                            /* () */
                        }
                    }
                } else {
                    /* () */
                }
                OrbitCam_set_MINUS_panning_BANG_(cam, true);
            } else {
                OrbitCam_set_MINUS_panning_BANG_(cam, false);
            }
            OrbitCam_set_MINUS_prev_MINUS_mx_BANG_(cam, mx);
            OrbitCam_set_MINUS_prev_MINUS_my_BANG_(cam, my);
            /* let */ {
                float* _917 = OrbitCam_tx(cam);
                float _918 = Float_copy(_917);
                float tx = _918;
                float* _923 = OrbitCam_ty(cam);
                float _924 = Float_copy(_923);
                float ty = _924;
                float* _929 = OrbitCam_tz(cam);
                float _930 = Float_copy(_929);
                float tz = _930;
                float _935 = Float__PLUS_(tx, ox);
                float cpx = _935;
                float _940 = Float__PLUS_(ty, oy);
                float cpy = _940;
                float _945 = Float__PLUS_(tz, oz);
                float cpz = _945;
                int _951 = max__int(1, width);
                float _952 = Float_from_MINUS_int(_951);
                float w_MINUS_f = _952;
                int _958 = max__int(1, height);
                float _959 = Float_from_MINUS_int(_958);
                float h_MINUS_f = _959;
                float _964 = Float__DIV_(w_MINUS_f, h_MINUS_f);
                float aspect = _964;
                bool _980;
                if (rmb) {
                    bool* _973 = OrbitCam_prev_MINUS_rmb(cam);
                    bool _974 = Bool_copy(_973);
                    bool _975 = not(_974);
                    bool _976 = _975;
                    _980 = _976;
                } else {
                    bool _979 = false;
                    _980 = _979;
                }
                bool just_MINUS_rmb = _980;
                bool _1004;
                bool _991;
                if (lmb) {
                    bool _987 = alt_MINUS_down;
                    _991 = _987;
                } else {
                    bool _990 = false;
                    _991 = _990;
                }
                if (_991) {
                    bool* _997 = OrbitCam_prev_MINUS_lmb(cam);
                    bool _998 = Bool_copy(_997);
                    bool _999 = not(_998);
                    bool _1000 = _999;
                    _1004 = _1000;
                } else {
                    bool _1003 = false;
                    _1004 = _1003;
                }
                bool just_MINUS_alt = _1004;
                float _1007 = ca_get_brush_tool();
                float b_MINUS_tool = _1007;
                float _1025;
                if (just_MINUS_alt) {
                    float _1013 = 3.0f;
                    _1025 = _1013;
                } else {
                    float _1023;
                    if (just_MINUS_rmb) {
                        float _1019 = b_MINUS_tool;
                        _1023 = _1019;
                    } else {
                        float _1022 = 0.0f;
                        _1023 = _1022;
                    }
                    float _1024 = _1023;
                    _1025 = _1024;
                }
                float act = _1025;
                float _1032 = Double_to_MINUS_float(mx);
                float _1034 = Float__DIV_(_1032, w_MINUS_f);
                float _1036 = Float__MUL_(_1034, 2.0f);
                float _1038 = Float__MINUS_(_1036, 1.0f);
                float ndc_MINUS_x = _1038;
                float _1046 = Double_to_MINUS_float(my);
                float _1048 = Float__DIV_(_1046, h_MINUS_f);
                float _1050 = Float__MUL_(_1048, 2.0f);
                float _1051 = Float__MINUS_(1.0f, _1050);
                float ndc_MINUS_y = _1051;
                float tan_MINUS_fov = 0.57735027f;
                float _1065 = Float__MUL_(aspect, tan_MINUS_fov);
                float _1066 = Float__MUL_(ndc_MINUS_x, _1065);
                float _1067 = Float__MUL_(rx, _1066);
                float _1073 = Float__MUL_(ndc_MINUS_y, tan_MINUS_fov);
                float _1074 = Float__MUL_(ux, _1073);
                float _1075 = Float__PLUS_(_1067, _1074);
                float _1076 = Float__PLUS_(fx, _1075);
                float rdx = _1076;
                float _1088 = Float__MUL_(aspect, tan_MINUS_fov);
                float _1089 = Float__MUL_(ndc_MINUS_x, _1088);
                float _1090 = Float__MUL_(ry, _1089);
                float _1096 = Float__MUL_(ndc_MINUS_y, tan_MINUS_fov);
                float _1097 = Float__MUL_(uy, _1096);
                float _1098 = Float__PLUS_(_1090, _1097);
                float _1099 = Float__PLUS_(fy, _1098);
                float rdy = _1099;
                float _1111 = Float__MUL_(aspect, tan_MINUS_fov);
                float _1112 = Float__MUL_(ndc_MINUS_x, _1111);
                float _1113 = Float__MUL_(rz, _1112);
                float _1119 = Float__MUL_(ndc_MINUS_y, tan_MINUS_fov);
                float _1120 = Float__MUL_(uz, _1119);
                float _1121 = Float__PLUS_(_1113, _1120);
                float _1122 = Float__PLUS_(fz, _1121);
                float rdz = _1122;
                float _1129 = Float__MUL_(rdx, rdx);
                float _1134 = Float__MUL_(rdy, rdy);
                float _1138 = Float__MUL_(rdz, rdz);
                float _1139 = Float__PLUS_(_1134, _1138);
                float _1140 = Float__PLUS_(_1129, _1139);
                float _1141 = Float_sqrt(_1140);
                float rd_MINUS_l = _1141;
                float _1157;
                bool _1147 = Float__GT_(rd_MINUS_l, 1.0e-4f);
                if (_1147) {
                    float _1152 = Float__DIV_(1.0f, rd_MINUS_l);
                    float _1153 = _1152;
                    _1157 = _1153;
                } else {
                    float _1156 = 1.0f;
                    _1157 = _1156;
                }
                float inv_MINUS_rd = _1157;
                OrbitCam_set_MINUS_prev_MINUS_lmb_BANG_(cam, lmb);
                OrbitCam_set_MINUS_prev_MINUS_rmb_BANG_(cam, rmb);
                OrbitCam_set_MINUS_px_BANG_(cam, cpx);
                OrbitCam_set_MINUS_py_BANG_(cam, cpy);
                OrbitCam_set_MINUS_pz_BANG_(cam, cpz);
                OrbitCam_set_MINUS_fx_BANG_(cam, fx);
                OrbitCam_set_MINUS_fy_BANG_(cam, fy);
                OrbitCam_set_MINUS_fz_BANG_(cam, fz);
                OrbitCam_set_MINUS_rx_BANG_(cam, rx);
                OrbitCam_set_MINUS_ry_BANG_(cam, ry);
                OrbitCam_set_MINUS_rz_BANG_(cam, rz);
                float _1212 = Float__MUL_(rdx, inv_MINUS_rd);
                float _1214 = Float__MUL_(_1212, dist);
                float _1215 = Float__PLUS_(cpx, _1214);
                OrbitCam_set_MINUS_poke_MINUS_x_BANG_(cam, _1215);
                float _1225 = Float__MUL_(rdy, inv_MINUS_rd);
                float _1227 = Float__MUL_(_1225, dist);
                float _1228 = Float__PLUS_(cpy, _1227);
                OrbitCam_set_MINUS_poke_MINUS_y_BANG_(cam, _1228);
                float _1238 = Float__MUL_(rdz, inv_MINUS_rd);
                float _1240 = Float__MUL_(_1238, dist);
                float _1241 = Float__PLUS_(cpz, _1240);
                OrbitCam_set_MINUS_poke_MINUS_z_BANG_(cam, _1241);
                OrbitCam_set_MINUS_poke_MINUS_act_BANG_(cam, act);
            }
        }
    }
}

OrbitCam OrbitCam_update_MINUS_dist(OrbitCam p, Lambda *updater) {
    p.dist = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.dist) : ((Fn__float_float)(*updater).callback)(p.dist);
    return p;
}


OrbitCam OrbitCam_update_MINUS_dragging(OrbitCam p, Lambda *updater) {
    p.dragging = (*updater).env ? ((Fn__LambdaEnv_bool_bool)(*updater).callback)((*updater).env, p.dragging) : ((Fn__bool_bool)(*updater).callback)(p.dragging);
    return p;
}


OrbitCam OrbitCam_update_MINUS_fx(OrbitCam p, Lambda *updater) {
    p.fx = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.fx) : ((Fn__float_float)(*updater).callback)(p.fx);
    return p;
}


OrbitCam OrbitCam_update_MINUS_fy(OrbitCam p, Lambda *updater) {
    p.fy = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.fy) : ((Fn__float_float)(*updater).callback)(p.fy);
    return p;
}


OrbitCam OrbitCam_update_MINUS_fz(OrbitCam p, Lambda *updater) {
    p.fz = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.fz) : ((Fn__float_float)(*updater).callback)(p.fz);
    return p;
}


OrbitCam OrbitCam_update_MINUS_grid_MINUS_n(OrbitCam p, Lambda *updater) {
    p.grid_MINUS_n = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.grid_MINUS_n) : ((Fn__float_float)(*updater).callback)(p.grid_MINUS_n);
    return p;
}


OrbitCam OrbitCam_update_MINUS_panning(OrbitCam p, Lambda *updater) {
    p.panning = (*updater).env ? ((Fn__LambdaEnv_bool_bool)(*updater).callback)((*updater).env, p.panning) : ((Fn__bool_bool)(*updater).callback)(p.panning);
    return p;
}


OrbitCam OrbitCam_update_MINUS_pitch(OrbitCam p, Lambda *updater) {
    p.pitch = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.pitch) : ((Fn__float_float)(*updater).callback)(p.pitch);
    return p;
}


OrbitCam OrbitCam_update_MINUS_poke_MINUS_act(OrbitCam p, Lambda *updater) {
    p.poke_MINUS_act = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.poke_MINUS_act) : ((Fn__float_float)(*updater).callback)(p.poke_MINUS_act);
    return p;
}


OrbitCam OrbitCam_update_MINUS_poke_MINUS_x(OrbitCam p, Lambda *updater) {
    p.poke_MINUS_x = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.poke_MINUS_x) : ((Fn__float_float)(*updater).callback)(p.poke_MINUS_x);
    return p;
}


OrbitCam OrbitCam_update_MINUS_poke_MINUS_y(OrbitCam p, Lambda *updater) {
    p.poke_MINUS_y = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.poke_MINUS_y) : ((Fn__float_float)(*updater).callback)(p.poke_MINUS_y);
    return p;
}


OrbitCam OrbitCam_update_MINUS_poke_MINUS_z(OrbitCam p, Lambda *updater) {
    p.poke_MINUS_z = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.poke_MINUS_z) : ((Fn__float_float)(*updater).callback)(p.poke_MINUS_z);
    return p;
}


OrbitCam OrbitCam_update_MINUS_prev_MINUS_lmb(OrbitCam p, Lambda *updater) {
    p.prev_MINUS_lmb = (*updater).env ? ((Fn__LambdaEnv_bool_bool)(*updater).callback)((*updater).env, p.prev_MINUS_lmb) : ((Fn__bool_bool)(*updater).callback)(p.prev_MINUS_lmb);
    return p;
}


OrbitCam OrbitCam_update_MINUS_prev_MINUS_mx(OrbitCam p, Lambda *updater) {
    p.prev_MINUS_mx = (*updater).env ? ((Fn__LambdaEnv_double_double)(*updater).callback)((*updater).env, p.prev_MINUS_mx) : ((Fn__double_double)(*updater).callback)(p.prev_MINUS_mx);
    return p;
}


OrbitCam OrbitCam_update_MINUS_prev_MINUS_my(OrbitCam p, Lambda *updater) {
    p.prev_MINUS_my = (*updater).env ? ((Fn__LambdaEnv_double_double)(*updater).callback)((*updater).env, p.prev_MINUS_my) : ((Fn__double_double)(*updater).callback)(p.prev_MINUS_my);
    return p;
}


OrbitCam OrbitCam_update_MINUS_prev_MINUS_rmb(OrbitCam p, Lambda *updater) {
    p.prev_MINUS_rmb = (*updater).env ? ((Fn__LambdaEnv_bool_bool)(*updater).callback)((*updater).env, p.prev_MINUS_rmb) : ((Fn__bool_bool)(*updater).callback)(p.prev_MINUS_rmb);
    return p;
}


OrbitCam OrbitCam_update_MINUS_px(OrbitCam p, Lambda *updater) {
    p.px = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.px) : ((Fn__float_float)(*updater).callback)(p.px);
    return p;
}


OrbitCam OrbitCam_update_MINUS_py(OrbitCam p, Lambda *updater) {
    p.py = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.py) : ((Fn__float_float)(*updater).callback)(p.py);
    return p;
}


OrbitCam OrbitCam_update_MINUS_pz(OrbitCam p, Lambda *updater) {
    p.pz = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.pz) : ((Fn__float_float)(*updater).callback)(p.pz);
    return p;
}


OrbitCam OrbitCam_update_MINUS_rx(OrbitCam p, Lambda *updater) {
    p.rx = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.rx) : ((Fn__float_float)(*updater).callback)(p.rx);
    return p;
}


OrbitCam OrbitCam_update_MINUS_ry(OrbitCam p, Lambda *updater) {
    p.ry = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.ry) : ((Fn__float_float)(*updater).callback)(p.ry);
    return p;
}


OrbitCam OrbitCam_update_MINUS_rz(OrbitCam p, Lambda *updater) {
    p.rz = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.rz) : ((Fn__float_float)(*updater).callback)(p.rz);
    return p;
}


OrbitCam OrbitCam_update_MINUS_tx(OrbitCam p, Lambda *updater) {
    p.tx = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.tx) : ((Fn__float_float)(*updater).callback)(p.tx);
    return p;
}


OrbitCam OrbitCam_update_MINUS_ty(OrbitCam p, Lambda *updater) {
    p.ty = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.ty) : ((Fn__float_float)(*updater).callback)(p.ty);
    return p;
}


OrbitCam OrbitCam_update_MINUS_tz(OrbitCam p, Lambda *updater) {
    p.tz = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.tz) : ((Fn__float_float)(*updater).callback)(p.tz);
    return p;
}


OrbitCam OrbitCam_update_MINUS_yaw(OrbitCam p, Lambda *updater) {
    p.yaw = (*updater).env ? ((Fn__LambdaEnv_float_float)(*updater).callback)((*updater).env, p.yaw) : ((Fn__float_float)(*updater).callback)(p.yaw);
    return p;
}


float* OrbitCam_yaw(OrbitCam* p) { return (&(p->yaw)); }

Array__Uint16* Pair_a__Array__Uint16_int(Pair__Array__Uint16_int* p) { return (&(p->a)); }

Array__Uint32* Pair_a__Array__Uint32_int(Pair__Array__Uint32_int* p) { return (&(p->a)); }

Array__Uint64* Pair_a__Array__Uint64_int(Pair__Array__Uint64_int* p) { return (&(p->a)); }

int* Pair_b__Array__Uint16_int(Pair__Array__Uint16_int* p) { return (&(p->b)); }

int* Pair_b__Array__Uint32_int(Pair__Array__Uint32_int* p) { return (&(p->b)); }

int* Pair_b__Array__Uint64_int(Pair__Array__Uint64_int* p) { return (&(p->b)); }

void Pair_delete__Array__Uint16_int(Pair__Array__Uint16_int p) {
    Array_delete__Uint16(p.a);
    /* Ignore non-managed member 'b' : Int */
}

void Pair_delete__Array__Uint32_int(Pair__Array__Uint32_int p) {
    Array_delete__Uint32(p.a);
    /* Ignore non-managed member 'b' : Int */
}

void Pair_delete__Array__Uint64_int(Pair__Array__Uint64_int p) {
    Array_delete__Uint64(p.a);
    /* Ignore non-managed member 'b' : Int */
}

Pair__Array__Uint16_int Pair_init__Array__Uint16_int(Array__Uint16 a, int b) {
    Pair__Array__Uint16_int instance;
    instance.a = a;
    instance.b = b;
    return instance;
}

Pair__Array__Uint32_int Pair_init__Array__Uint32_int(Array__Uint32 a, int b) {
    Pair__Array__Uint32_int instance;
    instance.a = a;
    instance.b = b;
    return instance;
}

Pair__Array__Uint64_int Pair_init__Array__Uint64_int(Array__Uint64 a, int b) {
    Pair__Array__Uint64_int instance;
    instance.a = a;
    instance.b = b;
    return instance;
}

int* Pattern_MatchResult_end(PatternMatchResult* p) { return (&(p->end)); }

PatternMatchResult Pattern_MatchResult_init(int start, int end) {
    PatternMatchResult instance;
    instance.start = start;
    instance.end = end;
    return instance;
}

String Pattern_MatchResult_prn(PatternMatchResult *p) {
  // convert members to String here:
  String temp = NULL;
  int tempsize = 0;
  (void)tempsize; // that way we remove the occasional unused warning 
  int size = snprintf(NULL, 0, "(%s )", "Pattern.MatchResult");
  temp = Int_prn(p->start); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->end); 
  size += snprintf(NULL, 0, "%s ", temp);
  if(temp) { CARP_FREE(temp); temp = NULL; }


  String buffer = CARP_MALLOC(size);
  String bufferPtr = buffer;

  bufferPtr += snprintf(bufferPtr, size - (bufferPtr - buffer), "(%s ", "Pattern.MatchResult");
  temp = Int_prn(p->start);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  temp = Int_prn(p->end);
  tempsize = snprintf(bufferPtr, size - (bufferPtr - buffer), "%s ", temp);
  bufferPtr += tempsize;
  if(temp) { CARP_FREE(temp); temp = NULL; }

  bufferPtr--;
  snprintf(bufferPtr, size - (bufferPtr - buffer), ")");
  return buffer;
}

String Pattern_MatchResult_ref_MINUS_str(PatternMatchResult* ref_MINUS_matchres) {
    static String _9 = "(MatchResult start=%d end=";
    String *_9_ref = &_9;
    int* _12 = Pattern_MatchResult_start(ref_MINUS_matchres);
    String _1000007 = IntRef_format(_9_ref, _12);
    String* _1000005 = &_1000007; // ref
    static String _17 = "%d)";
    String *_17_ref = &_17;
    int* _20 = Pattern_MatchResult_end(ref_MINUS_matchres);
    String _1000010 = IntRef_format(_17_ref, _20);
    String* _1000008 = &_1000010; // ref
    String _1000004 = String_append(_1000005, _1000008);
    String* _1000002 = &_1000004; // ref
    String _25 = String_copy(_1000002);
    String_delete(_1000004);
    String_delete(_1000007);
    String_delete(_1000010);
    return _25;
}

PatternMatchResult Pattern_MatchResult_set_MINUS_end(PatternMatchResult p, int newValue) {
    /* Ignore non-managed member 'end' : Int */
    p.end = newValue;
    return p;
}


void Pattern_MatchResult_set_MINUS_end_BANG_(PatternMatchResult* pRef, int newValue) {
    /* Ignore non-managed member 'end' : Int */
    pRef->end = newValue;
}


PatternMatchResult Pattern_MatchResult_set_MINUS_start(PatternMatchResult p, int newValue) {
    /* Ignore non-managed member 'start' : Int */
    p.start = newValue;
    return p;
}


void Pattern_MatchResult_set_MINUS_start_BANG_(PatternMatchResult* pRef, int newValue) {
    /* Ignore non-managed member 'start' : Int */
    pRef->start = newValue;
}


int* Pattern_MatchResult_start(PatternMatchResult* p) { return (&(p->start)); }

String Pattern_MatchResult_str(PatternMatchResult matchres) {
    PatternMatchResult* _7 = &matchres; // ref
    String _8 = Pattern_MatchResult_ref_MINUS_str(_7);
    return _8;
}

PatternMatchResult Pattern_MatchResult_update_MINUS_end(PatternMatchResult p, Lambda *updater) {
    p.end = (*updater).env ? ((Fn__LambdaEnv_int_int)(*updater).callback)((*updater).env, p.end) : ((Fn__int_int)(*updater).callback)(p.end);
    return p;
}


PatternMatchResult Pattern_MatchResult_update_MINUS_start(PatternMatchResult p, Lambda *updater) {
    p.start = (*updater).env ? ((Fn__LambdaEnv_int_int)(*updater).callback)((*updater).env, p.start) : ((Fn__int_int)(*updater).callback)(p.start);
    return p;
}


int Pattern__Lambda_find_MINUS_all_15_env(PatternMatchResult* m) {
    int* _13 = Pattern_MatchResult_start(m);
    int _14 = Int_copy(_13);
    return _14;
}

String Pattern__Lambda_global_MINUS_match_MINUS_str_16_env(void *_env_raw, PatternMatchResult* m) {
    Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty* _env = _env_raw;
    Maybe__String _14 = Pattern_extract(m, _env->data);
    String _15 = Maybe_unsafe_MINUS_from__String(_14);
    return _15;
}

Maybe__String Pattern_extract(PatternMatchResult* match_MINUS_res, String* data) {
    Maybe__String _30;
    bool _8 = Pattern_non_MINUS_match_QMARK_(match_MINUS_res);
    if (_8) {
        Maybe__String _11 = Maybe_Nothing__String();
        Maybe__String _12 = _11;
        _30 = _12;
    } else {
        int* _20 = Pattern_MatchResult_start(match_MINUS_res);
        int _21 = Int_copy(_20);
        int* _25 = Pattern_MatchResult_end(match_MINUS_res);
        int _26 = Int_copy(_25);
        String _27 = String_slice(data, _21, _26);
        Maybe__String _28 = Maybe_Just__String(_27);
        Maybe__String _29 = _28;
        _30 = _29;
    }
    return _30;
}

int Pattern_find(Pattern* pattern, String* data) {
    PatternMatchResult _11 = Pattern_match(pattern, data);
    PatternMatchResult* _12 = &_11; // ref
    int* _13 = Pattern_MatchResult_start(_12);
    int _14 = Int_copy(_13);
    return _14;
}

Array__int Pattern_find_MINUS_all(Pattern* pattern, String* data) {
    // This lambda captures 0 variables: 
    Lambda _15 = {
      .callback = (void*)Pattern__Lambda_find_MINUS_all_15_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _16 = &_15; // ref
    Array__PatternMatchResult _21 = Pattern_find_MINUS_all_MINUS_matches(pattern, data);
    Array__PatternMatchResult* _22 = &_21; // ref
    Array__int _23 = Array_copy_MINUS_map__PatternMatchResult_int(_16, _22);
    Array_delete__PatternMatchResult(_21);
    Function_delete__PatternMatchResult_MUL__int(_15);
    return _23;
}

Array__PatternMatchResult Pattern_find_MINUS_all_MINUS_matches(Pattern* pattern, String* data) {
    Array__PatternMatchResult _77;
    /* let */ {
        Array _7 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(PatternMatchResult) * 0) };
        Array__PatternMatchResult result = _7;
        int _11 = String_length(data);
        int stop = _11;
        PatternMatchResult _17 = Pattern_match_MINUS_from(pattern, data, 0);
        PatternMatchResult found = _17;
        PatternMatchResult* _23 = &found; // ref
        int* _24 = Pattern_MatchResult_end(_23);
        int _25 = Int_copy(_24);
        int start = _25;
        bool _46;
        bool _33 = _LT__EQ___int(start, stop);
        if (_33) {
            PatternMatchResult* _39 = &found; // ref
            bool _40 = Pattern_non_MINUS_match_QMARK_(_39);
            bool _41 = not(_40);
            bool _42 = _41;
            _46 = _42;
        } else {
            bool _45 = false;
            _46 = _45;
        }
        bool _74 = _46;
        while (_74) {
            Array__PatternMatchResult _53 = Array_push_MINUS_back__PatternMatchResult(result, found);
            result = _53;  // (Array Pattern.MatchResult) = (Array Pattern.MatchResult)
            PatternMatchResult _61 = Pattern_match_MINUS_from(pattern, data, start);
            found = _61;  // Pattern.MatchResult = Pattern.MatchResult
            PatternMatchResult* _69 = &found; // ref
            int* _70 = Pattern_MatchResult_end(_69);
            int _71 = Int_copy(_70);
            start = _71;  // Int = Int
            bool _46;
            bool _33 = _LT__EQ___int(start, stop);
            if (_33) {
                PatternMatchResult* _39 = &found; // ref
                bool _40 = Pattern_non_MINUS_match_QMARK_(_39);
                bool _41 = not(_40);
                bool _42 = _41;
                _46 = _42;
            } else {
                bool _45 = false;
                _46 = _45;
            }
            _74 = _46;
        }
        Array__PatternMatchResult _76 = result;
        _77 = _76;
    }
    return _77;
}

Pattern Pattern_from_MINUS_chars(Array__Char* chars) {
    static String _12 = "[";
    String *_12_ref = &_12;
    String _13 = String_copy(_12_ref);
    String _1000006 = StringCopy_str(_13);
    String* _1000005 = &_1000006; // ref
    String _22 = String_from_MINUS_chars(chars);
    String _1000010 = StringCopy_str(_22);
    String* _1000009 = &_1000010; // ref
    static String _28 = "]";
    String *_28_ref = &_28;
    String _29 = String_copy(_28_ref);
    String _1000012 = StringCopy_str(_29);
    String* _1000011 = &_1000012; // ref
    String _1000008 = String_append(_1000009, _1000011);
    String* _1000007 = &_1000008; // ref
    String _1000004 = String_append(_1000005, _1000007);
    String* _1000003 = &_1000004; // ref
    String _1000002 = String_copy(_1000003);
    String* _37 = &_1000002; // ref
    Pattern _38 = Pattern_init(_37);
    String_delete(_1000002);
    String_delete(_1000004);
    String_delete(_1000006);
    String_delete(_1000008);
    String_delete(_1000010);
    String_delete(_1000012);
    return _38;
}

Array__String Pattern_global_MINUS_match_MINUS_str(Pattern* pattern, String* data) {
    // This lambda captures 1 variables: data
    Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty *_16_env = CARP_MALLOC(sizeof(Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty));
    _16_env->data = data;
    Lambda _16 = {
      .callback = (void*)Pattern__Lambda_global_MINUS_match_MINUS_str_16_env,
      .env = _16_env,
      .delete = (void*)Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_delete,
      .copy = (void*)Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_copy
    };
    Lambda* _17 = &_16; // ref
    Array__PatternMatchResult _22 = Pattern_find_MINUS_all_MINUS_matches(pattern, data);
    Array__PatternMatchResult* _23 = &_22; // ref
    Array__String _24 = Array_copy_MINUS_map__PatternMatchResult_String(_17, _23);
    Array_delete__PatternMatchResult(_22);
    Function_delete__PatternMatchResult_MUL__String(_16);
    return _24;
}

PatternMatchResult Pattern_match(Pattern* pattern, String* data) {
    PatternMatchResult _9 = Pattern_match_MINUS_from(pattern, data, 0);
    return _9;
}

String Pattern_match_MINUS_str(Pattern* pattern, String* data) {
    PatternMatchResult _11 = Pattern_match(pattern, data);
    PatternMatchResult* _12 = &_11; // ref
    Maybe__String _14 = Pattern_extract(_12, data);
    static String _16 = "";
    String *_16_ref = &_16;
    String _17 = String_copy(_16_ref);
    String _18 = Maybe_from__String(_14, _17);
    return _18;
}

bool Pattern_matches_QMARK_(Pattern* pat, String* s) {
    int _9 = Pattern_find(pat, s);
    bool _11 = _DIV__EQ___int(_9, -1);
    return _11;
}

bool Pattern_non_MINUS_match_QMARK_(PatternMatchResult* match_MINUS_res) {
    bool _26;
    int* _9 = Pattern_MatchResult_start(match_MINUS_res);
    int _10 = Int_copy(_9);
    bool _12 = Int__LT_(_10, 0);
    if (_12) {
        bool _15 = true;
        _26 = _15;
    } else {
        int* _21 = Pattern_MatchResult_end(match_MINUS_res);
        int _22 = Int_copy(_21);
        bool _24 = Int__LT_(_22, 0);
        bool _25 = _24;
        _26 = _25;
    }
    return _26;
}

Array__String Pattern_split(Pattern* p, String* s) {
    Array__String _180;
    /* let */ {
        Array__int _10 = Pattern_find_MINUS_all(p, s);
        Array__int idx = _10;
        Array__String _15 = Pattern_global_MINUS_match_MINUS_str(p, s);
        Array__String strs = _15;
        Array__int* _20 = &idx; // ref
        int _21 = Array_length__int(_20);
        int lidx = _21;
        int _26 = Int_inc(lidx);
        Array__String _27 = Array_allocate__String(_26);
        Array__String result = _27;
        Array__String* _33 = &result; // ref
        int _58;
        bool _42 = Int__GT_(lidx, 0);
        if (_42) {
            Array__int* _48 = &idx; // ref
            int* _50 = Array_unsafe_MINUS_nth__int(_48, 0);
            int _51 = Int_copy(_50);
            int _52 = _51;
            _58 = _52;
        } else {
            int _56 = String_length(s);
            int _57 = _56;
            _58 = _57;
        }
        String _59 = String_slice(s, 0, _58);
        Array_aset_MINUS_uninitialized_BANG___String(_33, 0, _59);
        /* let */ {
            int i = 0;
            Array__int* _72 = &idx; // ref
            int _73 = Array_length__int(_72);
            int _74 = Int_dec(_73);
            bool _1000011 = Int__LT_(i, _74);
            bool _1000009 = _1000011;
            while (_1000009) {
                /* let */ {
                    Array__String* _83 = &strs; // ref
                    String* _85 = Array_unsafe_MINUS_nth__String(_83, i);
                    int _86 = String_length(_85);
                    int plen = _86;
                    Array__String* _91 = &result; // ref
                    int _94 = Int_inc(i);
                    Array__int* _102 = &idx; // ref
                    int* _104 = Array_unsafe_MINUS_nth__int(_102, i);
                    int _105 = Int_copy(_104);
                    int _107 = Int__PLUS_(_105, plen);
                    Array__int* _112 = &idx; // ref
                    int _115 = Int_inc(i);
                    int* _116 = Array_unsafe_MINUS_nth__int(_112, _115);
                    int _117 = Int_copy(_116);
                    String _118 = String_slice(s, _107, _117);
                    Array_aset_MINUS_uninitialized_BANG___String(_91, _94, _118);
                }
                int _1000017 = Int__PLUS_(i, 1);
                i = _1000017;  // Int = Int
                Array__int* _72 = &idx; // ref
                int _73 = Array_length__int(_72);
                int _74 = Int_dec(_73);
                bool _1000011 = Int__LT_(i, _74);
                _1000009 = _1000011;
            }
        }
        bool _135 = Int__GT_(lidx, 0);
        if (_135) {
            /* let */ {
                Array__String* _143 = &strs; // ref
                int _146 = Int_dec(lidx);
                String* _147 = Array_unsafe_MINUS_nth__String(_143, _146);
                int _148 = String_length(_147);
                int plen = _148;
                Array__String* _153 = &result; // ref
                Array__int* _162 = &idx; // ref
                int _165 = Int_dec(lidx);
                int* _166 = Array_unsafe_MINUS_nth__int(_162, _165);
                int _167 = Int_copy(_166);
                int _169 = Int__PLUS_(_167, plen);
                String _170 = String_suffix(s, _169);
                Array_aset_MINUS_uninitialized_BANG___String(_153, lidx, _170);
            }
        } else {
            /* () */
        }
        Array__String _179 = result;
        _180 = _179;
        Array_delete__String(strs);
        Array_delete__int(idx);
    }
    return _180;
}

void* Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_copy(void* pRef_raw) {
    Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty* pRef = pRef_raw;
    Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty* copy = CARP_MALLOC(sizeof(*pRef));
    *copy = *pRef;
    /* Ignore non-managed member 'data' : (Ref String r19) */
    return copy;
}

void Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty_delete(void* p_raw) {
    Pattern__Lambda_global_MINUS_match_MINUS_str_16_env_ty* p = p_raw;
    /* Ignore non-managed member 'data' : (Ref String r19) */
}

CAGPU* Pointer_copy__CAGPU (CAGPU** ptrRef) {
    return *ptrRef;
}

GLFWwindow* Pointer_copy__GLFWwindow (GLFWwindow** ptrRef) {
    return *ptrRef;
}

WGPUContext* Pointer_copy__WGPUContext (WGPUContext** ptrRef) {
    return *ptrRef;
}

WGPURenderSurface* Pointer_copy__WGPURenderSurface (WGPURenderSurface** ptrRef) {
    return *ptrRef;
}

 bool Pointer_eq__CAGPU(CAGPU *p1, CAGPU *p2) { return p1 == p2; }
 bool Pointer_eq__CChar(CChar *p1, CChar *p2) { return p1 == p2; }
 bool Pointer_eq__FILE(FILE *p1, FILE *p2) { return p1 == p2; }
 bool Pointer_eq__GLFWwindow(GLFWwindow *p1, GLFWwindow *p2) { return p1 == p2; }
 bool Pointer_eq__WGPUContext(WGPUContext *p1, WGPUContext *p2) { return p1 == p2; }
String Pointer_prn__CAGPU(CAGPU* a) {
    String _6 = Pointer_strp(a);
    return _6;
}

String Pointer_prn__GLFWwindow(GLFWwindow* a) {
    String _6 = Pointer_strp(a);
    return _6;
}

String Pointer_prn__WGPUContext(WGPUContext* a) {
    String _6 = Pointer_strp(a);
    return _6;
}

String Pointer_prn__WGPURenderSurface(WGPURenderSurface* a) {
    String _6 = Pointer_strp(a);
    return _6;
}

bool Random_gen_MINUS_seed_MINUS_at_MINUS_startup_QMARK_() {
    return Random__;
}

double Random_random() {
    double _11 = Double__MUL_(Random_s, Random_a);
    double _13 = Double__PLUS_(_11, Random_c);
    double _15 = Double_mod(_13, Random_m);
    Random_s = _15;  // Double = Double
    double _20 = Double__DIV_(Random_s, Random_m);
    double _21 = _20;
    return _21;
}

void Random_seed() {
    Uint64 _7 = System_nanotime();
    double _8 = Double_from_MINUS_uint64(_7);
    Random_s = _8;  // Double = Double
}

void Random_seed_MINUS_from(double new_MINUS_seed) {
    Random_s = new_MINUS_seed;  // Double = Double
}

bool RefBool__EQ_(bool* a, bool* b) {
    bool _8 = Bool_copy(a);
    bool _11 = Bool_copy(b);
    bool _12 = Bool__EQ_(_8, _11);
    return _12;
}

Result__Uint16_Array__uint8_t Result_Error__Array__uint8_t_Uint16(Array__uint8_t member0) {
  Result__Uint16_Array__uint8_t instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Uint16_Array__uint8_t_Error_tag;
    return instance;
}

Result__Uint32_Array__uint8_t Result_Error__Array__uint8_t_Uint32(Array__uint8_t member0) {
  Result__Uint32_Array__uint8_t instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Uint32_Array__uint8_t_Error_tag;
    return instance;
}

Result__Uint64_Array__uint8_t Result_Error__Array__uint8_t_Uint64(Array__uint8_t member0) {
  Result__Uint64_Array__uint8_t instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Uint64_Array__uint8_t_Error_tag;
    return instance;
}

Result__Char_String Result_Error__String_Char(String member0) {
  Result__Char_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Char_String_Error_tag;
    return instance;
}

Result__FILE_MUL__String Result_Error__String_FILE_MUL_(String member0) {
  Result__FILE_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__FILE_MUL__String_Error_tag;
    return instance;
}

Result__String_String Result_Error__String_String(String member0) {
  Result__String_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__String_String_Error_tag;
    return instance;
}

Result__WGPUBindGroup_String Result_Error__String_WGPUBindGroup(String member0) {
  Result__WGPUBindGroup_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUBindGroup_String_Error_tag;
    return instance;
}

Result__WGPUBuffer_String Result_Error__String_WGPUBuffer(String member0) {
  Result__WGPUBuffer_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUBuffer_String_Error_tag;
    return instance;
}

Result__WGPUComputePipeline_String Result_Error__String_WGPUComputePipeline(String member0) {
  Result__WGPUComputePipeline_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUComputePipeline_String_Error_tag;
    return instance;
}

Result__WGPUContext_MUL__String Result_Error__String_WGPUContext_MUL_(String member0) {
  Result__WGPUContext_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUContext_MUL__String_Error_tag;
    return instance;
}

Result__WGPUDepthTexture_MUL__String Result_Error__String_WGPUDepthTexture_MUL_(String member0) {
  Result__WGPUDepthTexture_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUDepthTexture_MUL__String_Error_tag;
    return instance;
}

Result__WGPUFrameState_MUL__String Result_Error__String_WGPUFrameState_MUL_(String member0) {
  Result__WGPUFrameState_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUFrameState_MUL__String_Error_tag;
    return instance;
}

Result__WGPUGeomPipelineWrapper_MUL__String Result_Error__String_WGPUGeomPipelineWrapper_MUL_(String member0) {
  Result__WGPUGeomPipelineWrapper_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUGeomPipelineWrapper_MUL__String_Error_tag;
    return instance;
}

Result__WGPUIndexBufferWrapper_MUL__String Result_Error__String_WGPUIndexBufferWrapper_MUL_(String member0) {
  Result__WGPUIndexBufferWrapper_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUIndexBufferWrapper_MUL__String_Error_tag;
    return instance;
}

Result__WGPURenderPipelineWrapper_MUL__String Result_Error__String_WGPURenderPipelineWrapper_MUL_(String member0) {
  Result__WGPURenderPipelineWrapper_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPURenderPipelineWrapper_MUL__String_Error_tag;
    return instance;
}

Result__WGPURenderSurface_MUL__String Result_Error__String_WGPURenderSurface_MUL_(String member0) {
  Result__WGPURenderSurface_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPURenderSurface_MUL__String_Error_tag;
    return instance;
}

Result__WGPURenderTexture_MUL__String Result_Error__String_WGPURenderTexture_MUL_(String member0) {
  Result__WGPURenderTexture_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPURenderTexture_MUL__String_Error_tag;
    return instance;
}

Result__WGPUSampler_String Result_Error__String_WGPUSampler(String member0) {
  Result__WGPUSampler_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUSampler_String_Error_tag;
    return instance;
}

Result__WGPUUniformBufferWrapper_MUL__String Result_Error__String_WGPUUniformBufferWrapper_MUL_(String member0) {
  Result__WGPUUniformBufferWrapper_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUUniformBufferWrapper_MUL__String_Error_tag;
    return instance;
}

Result__WGPUVertexBufferWrapper_MUL__String Result_Error__String_WGPUVertexBufferWrapper_MUL_(String member0) {
  Result__WGPUVertexBufferWrapper_MUL__String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__WGPUVertexBufferWrapper_MUL__String_Error_tag;
    return instance;
}

Result__bool_String Result_Error__String_bool(String member0) {
  Result__bool_String instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__bool_String_Error_tag;
    return instance;
}

Result__Array__Uint16_int Result_Error__int_Array__Uint16(int member0) {
  Result__Array__Uint16_int instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Array__Uint16_int_Error_tag;
    return instance;
}

Result__Array__Uint32_int Result_Error__int_Array__Uint32(int member0) {
  Result__Array__Uint32_int instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Array__Uint32_int_Error_tag;
    return instance;
}

Result__Array__Uint64_int Result_Error__int_Array__Uint64(int member0) {
  Result__Array__Uint64_int instance;
    instance.u.Error.member0 = member0;
    instance._tag = Result__Array__Uint64_int_Error_tag;
    return instance;
}

Result__Array__Uint16_int Result_Success__Array__Uint16_int(Array__Uint16 member0) {
  Result__Array__Uint16_int instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Array__Uint16_int_Success_tag;
    return instance;
}

Result__Array__Uint32_int Result_Success__Array__Uint32_int(Array__Uint32 member0) {
  Result__Array__Uint32_int instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Array__Uint32_int_Success_tag;
    return instance;
}

Result__Array__Uint64_int Result_Success__Array__Uint64_int(Array__Uint64 member0) {
  Result__Array__Uint64_int instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Array__Uint64_int_Success_tag;
    return instance;
}

Result__Char_String Result_Success__Char_String(Char member0) {
  Result__Char_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Char_String_Success_tag;
    return instance;
}

Result__FILE_MUL__String Result_Success__FILE_MUL__String(FILE* member0) {
  Result__FILE_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__FILE_MUL__String_Success_tag;
    return instance;
}

Result__String_String Result_Success__String_String(String member0) {
  Result__String_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__String_String_Success_tag;
    return instance;
}

Result__Uint16_Array__uint8_t Result_Success__Uint16_Array__uint8_t(Uint16 member0) {
  Result__Uint16_Array__uint8_t instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Uint16_Array__uint8_t_Success_tag;
    return instance;
}

Result__Uint32_Array__uint8_t Result_Success__Uint32_Array__uint8_t(Uint32 member0) {
  Result__Uint32_Array__uint8_t instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Uint32_Array__uint8_t_Success_tag;
    return instance;
}

Result__Uint64_Array__uint8_t Result_Success__Uint64_Array__uint8_t(Uint64 member0) {
  Result__Uint64_Array__uint8_t instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__Uint64_Array__uint8_t_Success_tag;
    return instance;
}

Result__WGPUBindGroup_String Result_Success__WGPUBindGroup_String(WGPUBindGroup member0) {
  Result__WGPUBindGroup_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUBindGroup_String_Success_tag;
    return instance;
}

Result__WGPUBuffer_String Result_Success__WGPUBuffer_String(WGPUBuffer member0) {
  Result__WGPUBuffer_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUBuffer_String_Success_tag;
    return instance;
}

Result__WGPUComputePipeline_String Result_Success__WGPUComputePipeline_String(WGPUComputePipeline member0) {
  Result__WGPUComputePipeline_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUComputePipeline_String_Success_tag;
    return instance;
}

Result__WGPUContext_MUL__String Result_Success__WGPUContext_MUL__String(WGPUContext* member0) {
  Result__WGPUContext_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUContext_MUL__String_Success_tag;
    return instance;
}

Result__WGPUDepthTexture_MUL__String Result_Success__WGPUDepthTexture_MUL__String(WGPUDepthTexture* member0) {
  Result__WGPUDepthTexture_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUDepthTexture_MUL__String_Success_tag;
    return instance;
}

Result__WGPUFrameState_MUL__String Result_Success__WGPUFrameState_MUL__String(WGPUFrameState* member0) {
  Result__WGPUFrameState_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUFrameState_MUL__String_Success_tag;
    return instance;
}

Result__WGPUGeomPipelineWrapper_MUL__String Result_Success__WGPUGeomPipelineWrapper_MUL__String(WGPUGeomPipelineWrapper* member0) {
  Result__WGPUGeomPipelineWrapper_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUGeomPipelineWrapper_MUL__String_Success_tag;
    return instance;
}

Result__WGPUIndexBufferWrapper_MUL__String Result_Success__WGPUIndexBufferWrapper_MUL__String(WGPUIndexBufferWrapper* member0) {
  Result__WGPUIndexBufferWrapper_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUIndexBufferWrapper_MUL__String_Success_tag;
    return instance;
}

Result__WGPURenderPipelineWrapper_MUL__String Result_Success__WGPURenderPipelineWrapper_MUL__String(WGPURenderPipelineWrapper* member0) {
  Result__WGPURenderPipelineWrapper_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPURenderPipelineWrapper_MUL__String_Success_tag;
    return instance;
}

Result__WGPURenderSurface_MUL__String Result_Success__WGPURenderSurface_MUL__String(WGPURenderSurface* member0) {
  Result__WGPURenderSurface_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPURenderSurface_MUL__String_Success_tag;
    return instance;
}

Result__WGPURenderTexture_MUL__String Result_Success__WGPURenderTexture_MUL__String(WGPURenderTexture* member0) {
  Result__WGPURenderTexture_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPURenderTexture_MUL__String_Success_tag;
    return instance;
}

Result__WGPUSampler_String Result_Success__WGPUSampler_String(WGPUSampler member0) {
  Result__WGPUSampler_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUSampler_String_Success_tag;
    return instance;
}

Result__WGPUUniformBufferWrapper_MUL__String Result_Success__WGPUUniformBufferWrapper_MUL__String(WGPUUniformBufferWrapper* member0) {
  Result__WGPUUniformBufferWrapper_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUUniformBufferWrapper_MUL__String_Success_tag;
    return instance;
}

Result__WGPUVertexBufferWrapper_MUL__String Result_Success__WGPUVertexBufferWrapper_MUL__String(WGPUVertexBufferWrapper* member0) {
  Result__WGPUVertexBufferWrapper_MUL__String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__WGPUVertexBufferWrapper_MUL__String_Success_tag;
    return instance;
}

Result__bool_String Result_Success__bool_String(bool member0) {
  Result__bool_String instance;
    instance.u.Success.member0 = member0;
    instance._tag = Result__bool_String_Success_tag;
    return instance;
}

Result__Uint16_Array__uint8_t Result_copy__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* pRef) {
    Result__Uint16_Array__uint8_t copy = *pRef;
    if(pRef->_tag == Result__Uint16_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint16 */
    }

    else if(pRef->_tag == Result__Uint16_Array__uint8_t_Error_tag) {
    copy.u.Error.member0 = Array_copy__uint8_t(&(pRef->u.Error.member0));
    }

    return copy;
}

Result__Uint32_Array__uint8_t Result_copy__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* pRef) {
    Result__Uint32_Array__uint8_t copy = *pRef;
    if(pRef->_tag == Result__Uint32_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint32 */
    }

    else if(pRef->_tag == Result__Uint32_Array__uint8_t_Error_tag) {
    copy.u.Error.member0 = Array_copy__uint8_t(&(pRef->u.Error.member0));
    }

    return copy;
}

Result__Uint64_Array__uint8_t Result_copy__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* pRef) {
    Result__Uint64_Array__uint8_t copy = *pRef;
    if(pRef->_tag == Result__Uint64_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint64 */
    }

    else if(pRef->_tag == Result__Uint64_Array__uint8_t_Error_tag) {
    copy.u.Error.member0 = Array_copy__uint8_t(&(pRef->u.Error.member0));
    }

    return copy;
}

void Result_delete__Array__Uint16_int(Result__Array__Uint16_int p) {
  if(p._tag == Result__Array__Uint16_int_Success_tag) {
    Array_delete__Uint16(p.u.Success.member0);
  }
  else if(p._tag == Result__Array__Uint16_int_Error_tag) {
    /* Ignore non-managed member 'u.Error.member0' : Int */
  }

}

void Result_delete__Array__Uint32_int(Result__Array__Uint32_int p) {
  if(p._tag == Result__Array__Uint32_int_Success_tag) {
    Array_delete__Uint32(p.u.Success.member0);
  }
  else if(p._tag == Result__Array__Uint32_int_Error_tag) {
    /* Ignore non-managed member 'u.Error.member0' : Int */
  }

}

void Result_delete__Array__Uint64_int(Result__Array__Uint64_int p) {
  if(p._tag == Result__Array__Uint64_int_Success_tag) {
    Array_delete__Uint64(p.u.Success.member0);
  }
  else if(p._tag == Result__Array__Uint64_int_Error_tag) {
    /* Ignore non-managed member 'u.Error.member0' : Int */
  }

}

void Result_delete__Char_String(Result__Char_String p) {
  if(p._tag == Result__Char_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Char */
  }
  else if(p._tag == Result__Char_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__FILE_MUL__String(Result__FILE_MUL__String p) {
  if(p._tag == Result__FILE_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr FILE) */
  }
  else if(p._tag == Result__FILE_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__String_String(Result__String_String p) {
  if(p._tag == Result__String_String_Success_tag) {
    String_delete(p.u.Success.member0);
  }
  else if(p._tag == Result__String_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t p) {
  if(p._tag == Result__Uint16_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint16 */
  }
  else if(p._tag == Result__Uint16_Array__uint8_t_Error_tag) {
    Array_delete__uint8_t(p.u.Error.member0);
  }

}

void Result_delete__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t p) {
  if(p._tag == Result__Uint32_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint32 */
  }
  else if(p._tag == Result__Uint32_Array__uint8_t_Error_tag) {
    Array_delete__uint8_t(p.u.Error.member0);
  }

}

void Result_delete__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t p) {
  if(p._tag == Result__Uint64_Array__uint8_t_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Uint64 */
  }
  else if(p._tag == Result__Uint64_Array__uint8_t_Error_tag) {
    Array_delete__uint8_t(p.u.Error.member0);
  }

}

void Result_delete__WGPUBindGroup_String(Result__WGPUBindGroup_String p) {
  if(p._tag == Result__WGPUBindGroup_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : WGPUBindGroup */
  }
  else if(p._tag == Result__WGPUBindGroup_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUBuffer_String(Result__WGPUBuffer_String p) {
  if(p._tag == Result__WGPUBuffer_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : WGPUBuffer */
  }
  else if(p._tag == Result__WGPUBuffer_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUComputePipeline_String(Result__WGPUComputePipeline_String p) {
  if(p._tag == Result__WGPUComputePipeline_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : WGPUComputePipeline */
  }
  else if(p._tag == Result__WGPUComputePipeline_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUContext_MUL__String(Result__WGPUContext_MUL__String p) {
  if(p._tag == Result__WGPUContext_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUContext) */
  }
  else if(p._tag == Result__WGPUContext_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUDepthTexture_MUL__String(Result__WGPUDepthTexture_MUL__String p) {
  if(p._tag == Result__WGPUDepthTexture_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUDepthTexture) */
  }
  else if(p._tag == Result__WGPUDepthTexture_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUFrameState_MUL__String(Result__WGPUFrameState_MUL__String p) {
  if(p._tag == Result__WGPUFrameState_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUFrameState) */
  }
  else if(p._tag == Result__WGPUFrameState_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUGeomPipelineWrapper_MUL__String(Result__WGPUGeomPipelineWrapper_MUL__String p) {
  if(p._tag == Result__WGPUGeomPipelineWrapper_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUGeomPipelineWrapper) */
  }
  else if(p._tag == Result__WGPUGeomPipelineWrapper_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUIndexBufferWrapper_MUL__String(Result__WGPUIndexBufferWrapper_MUL__String p) {
  if(p._tag == Result__WGPUIndexBufferWrapper_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUIndexBufferWrapper) */
  }
  else if(p._tag == Result__WGPUIndexBufferWrapper_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPURenderPipelineWrapper_MUL__String(Result__WGPURenderPipelineWrapper_MUL__String p) {
  if(p._tag == Result__WGPURenderPipelineWrapper_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPURenderPipelineWrapper) */
  }
  else if(p._tag == Result__WGPURenderPipelineWrapper_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPURenderSurface_MUL__String(Result__WGPURenderSurface_MUL__String p) {
  if(p._tag == Result__WGPURenderSurface_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPURenderSurface) */
  }
  else if(p._tag == Result__WGPURenderSurface_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPURenderTexture_MUL__String(Result__WGPURenderTexture_MUL__String p) {
  if(p._tag == Result__WGPURenderTexture_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPURenderTexture) */
  }
  else if(p._tag == Result__WGPURenderTexture_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUSampler_String(Result__WGPUSampler_String p) {
  if(p._tag == Result__WGPUSampler_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : WGPUSampler */
  }
  else if(p._tag == Result__WGPUSampler_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUUniformBufferWrapper_MUL__String(Result__WGPUUniformBufferWrapper_MUL__String p) {
  if(p._tag == Result__WGPUUniformBufferWrapper_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUUniformBufferWrapper) */
  }
  else if(p._tag == Result__WGPUUniformBufferWrapper_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__WGPUVertexBufferWrapper_MUL__String(Result__WGPUVertexBufferWrapper_MUL__String p) {
  if(p._tag == Result__WGPUVertexBufferWrapper_MUL__String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : (Ptr WGPUVertexBufferWrapper) */
  }
  else if(p._tag == Result__WGPUVertexBufferWrapper_MUL__String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

void Result_delete__bool_String(Result__bool_String p) {
  if(p._tag == Result__bool_String_Success_tag) {
    /* Ignore non-managed member 'u.Success.member0' : Bool */
  }
  else if(p._tag == Result__bool_String_Error_tag) {
    String_delete(p.u.Error.member0);
  }

}

bool Result_error_QMARK___FILE_MUL__String(Result__FILE_MUL__String* a) {
    bool _14;
    if(a->_tag == Result__FILE_MUL__String_Error_tag) {
        Result__FILE_MUL__String* _5_temp = a;
        String* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = true;
    }
    else if(a->_tag == Result__FILE_MUL__String_Success_tag) {
        Result__FILE_MUL__String* _5_temp = a;
        FILE** wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = false;
    }
    else UNHANDLED("Result.carp", 98);
    return _14;
}

bool Result_error_QMARK___Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint16_Array__uint8_t_Error_tag) {
        Result__Uint16_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = true;
    }
    else if(a->_tag == Result__Uint16_Array__uint8_t_Success_tag) {
        Result__Uint16_Array__uint8_t* _5_temp = a;
        Uint16* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = false;
    }
    else UNHANDLED("Result.carp", 98);
    return _14;
}

bool Result_error_QMARK___Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint32_Array__uint8_t_Error_tag) {
        Result__Uint32_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = true;
    }
    else if(a->_tag == Result__Uint32_Array__uint8_t_Success_tag) {
        Result__Uint32_Array__uint8_t* _5_temp = a;
        Uint32* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = false;
    }
    else UNHANDLED("Result.carp", 98);
    return _14;
}

bool Result_error_QMARK___Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint64_Array__uint8_t_Error_tag) {
        Result__Uint64_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = true;
    }
    else if(a->_tag == Result__Uint64_Array__uint8_t_Success_tag) {
        Result__Uint64_Array__uint8_t* _5_temp = a;
        Uint64* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = false;
    }
    else UNHANDLED("Result.carp", 98);
    return _14;
}

Array__uint8_t Result_from_MINUS_error__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t a, Array__uint8_t dflt) {
    Array__uint8_t _15;
    if(a._tag == Result__Uint16_Array__uint8_t_Success_tag) {
        Result__Uint16_Array__uint8_t _6_temp = a;
        Uint16 wildcard_8 = _6_temp.u.Success.member0;
        // Case expr:
        _15 = dflt;
    }
    else if(a._tag == Result__Uint16_Array__uint8_t_Error_tag) {
        Result__Uint16_Array__uint8_t _6_temp = a;
        Array__uint8_t x = _6_temp.u.Error.member0;
        // Case expr:
        _15 = x;
        Array_delete__uint8_t(dflt);
    }
    else UNHANDLED("Result.carp", 74);
    return _15;
}

Array__uint8_t Result_from_MINUS_error__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t a, Array__uint8_t dflt) {
    Array__uint8_t _15;
    if(a._tag == Result__Uint32_Array__uint8_t_Success_tag) {
        Result__Uint32_Array__uint8_t _6_temp = a;
        Uint32 wildcard_8 = _6_temp.u.Success.member0;
        // Case expr:
        _15 = dflt;
    }
    else if(a._tag == Result__Uint32_Array__uint8_t_Error_tag) {
        Result__Uint32_Array__uint8_t _6_temp = a;
        Array__uint8_t x = _6_temp.u.Error.member0;
        // Case expr:
        _15 = x;
        Array_delete__uint8_t(dflt);
    }
    else UNHANDLED("Result.carp", 74);
    return _15;
}

Array__uint8_t Result_from_MINUS_error__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t a, Array__uint8_t dflt) {
    Array__uint8_t _15;
    if(a._tag == Result__Uint64_Array__uint8_t_Success_tag) {
        Result__Uint64_Array__uint8_t _6_temp = a;
        Uint64 wildcard_8 = _6_temp.u.Success.member0;
        // Case expr:
        _15 = dflt;
    }
    else if(a._tag == Result__Uint64_Array__uint8_t_Error_tag) {
        Result__Uint64_Array__uint8_t _6_temp = a;
        Array__uint8_t x = _6_temp.u.Error.member0;
        // Case expr:
        _15 = x;
        Array_delete__uint8_t(dflt);
    }
    else UNHANDLED("Result.carp", 74);
    return _15;
}

bool Result_success_QMARK___Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint16_Array__uint8_t_Error_tag) {
        Result__Uint16_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = false;
    }
    else if(a->_tag == Result__Uint16_Array__uint8_t_Success_tag) {
        Result__Uint16_Array__uint8_t* _5_temp = a;
        Uint16* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = true;
    }
    else UNHANDLED("Result.carp", 90);
    return _14;
}

bool Result_success_QMARK___Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint32_Array__uint8_t_Error_tag) {
        Result__Uint32_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = false;
    }
    else if(a->_tag == Result__Uint32_Array__uint8_t_Success_tag) {
        Result__Uint32_Array__uint8_t* _5_temp = a;
        Uint32* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = true;
    }
    else UNHANDLED("Result.carp", 90);
    return _14;
}

bool Result_success_QMARK___Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t* a) {
    bool _14;
    if(a->_tag == Result__Uint64_Array__uint8_t_Error_tag) {
        Result__Uint64_Array__uint8_t* _5_temp = a;
        Array__uint8_t* wildcard_7 = &_5_temp->u.Error.member0;
        // Case expr:
        _14 = false;
    }
    else if(a->_tag == Result__Uint64_Array__uint8_t_Success_tag) {
        Result__Uint64_Array__uint8_t* _5_temp = a;
        Uint64* wildcard_11 = &_5_temp->u.Success.member0;
        // Case expr:
        _14 = true;
    }
    else UNHANDLED("Result.carp", 90);
    return _14;
}

String Result_unsafe_MINUS_from_MINUS_error__FILE_MUL__String(Result__FILE_MUL__String a) {
    String _10;
    if(a._tag == Result__FILE_MUL__String_Error_tag) {
        Result__FILE_MUL__String _5_temp = a;
        String x = _5_temp.u.Error.member0;
        // Case expr:
        _10 = x;
    }
    else UNHANDLED("Result.carp", 69);
    return _10;
}

FILE* Result_unsafe_MINUS_from_MINUS_success__FILE_MUL__String(Result__FILE_MUL__String a) {
    FILE* _10;
    if(a._tag == Result__FILE_MUL__String_Success_tag) {
        Result__FILE_MUL__String _5_temp = a;
        FILE* x = _5_temp.u.Success.member0;
        // Case expr:
        _10 = x;
    }
    else UNHANDLED("Result.carp", 58);
    return _10;
}

Uint16 Result_unwrap_MINUS_or_MINUS_zero__Uint16_Array__uint8_t(Result__Uint16_Array__uint8_t a) {
    Uint16 _15;
    if(a._tag == Result__Uint16_Array__uint8_t_Success_tag) {
        Result__Uint16_Array__uint8_t _5_temp = a;
        Uint16 x = _5_temp.u.Success.member0;
        // Case expr:
        _15 = x;
    }
    else if(a._tag == Result__Uint16_Array__uint8_t_Error_tag) {
        Result__Uint16_Array__uint8_t _5_temp = a;
        Array__uint8_t wildcard_11 = _5_temp.u.Error.member0;
        // Case expr:
        Uint16 _14 = Uint16_zero();
        _15 = _14;
        Array_delete__uint8_t(wildcard_11);
    }
    else UNHANDLED("Result.carp", 38);
    return _15;
}

Uint32 Result_unwrap_MINUS_or_MINUS_zero__Uint32_Array__uint8_t(Result__Uint32_Array__uint8_t a) {
    Uint32 _15;
    if(a._tag == Result__Uint32_Array__uint8_t_Success_tag) {
        Result__Uint32_Array__uint8_t _5_temp = a;
        Uint32 x = _5_temp.u.Success.member0;
        // Case expr:
        _15 = x;
    }
    else if(a._tag == Result__Uint32_Array__uint8_t_Error_tag) {
        Result__Uint32_Array__uint8_t _5_temp = a;
        Array__uint8_t wildcard_11 = _5_temp.u.Error.member0;
        // Case expr:
        Uint32 _14 = Uint32_zero();
        _15 = _14;
        Array_delete__uint8_t(wildcard_11);
    }
    else UNHANDLED("Result.carp", 38);
    return _15;
}

Uint64 Result_unwrap_MINUS_or_MINUS_zero__Uint64_Array__uint8_t(Result__Uint64_Array__uint8_t a) {
    Uint64 _15;
    if(a._tag == Result__Uint64_Array__uint8_t_Success_tag) {
        Result__Uint64_Array__uint8_t _5_temp = a;
        Uint64 x = _5_temp.u.Success.member0;
        // Case expr:
        _15 = x;
    }
    else if(a._tag == Result__Uint64_Array__uint8_t_Error_tag) {
        Result__Uint64_Array__uint8_t _5_temp = a;
        Array__uint8_t wildcard_11 = _5_temp.u.Error.member0;
        // Case expr:
        Uint64 _14 = Uint64_zero();
        _15 = _14;
        Array_delete__uint8_t(wildcard_11);
    }
    else UNHANDLED("Result.carp", 38);
    return _15;
}

String ShadersBricks_bm_MINUS_op_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\nstruct BmUni {\n  mode:   u32,\n  ping:   u32,\n  bm_cap: u32,\n  pad0:   u32,\n};\n\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<uniform> bu: BmUni;\n@group(0) @binding(2) var<storage, read_write> nav_rw: array<atomic<u32>>;\n@group(0) @binding(3) var<storage, read_write> state_cur: array<vec2<u32>>;\n@group(0) @binding(4) var<storage, read_write> bm_meta: array<atomic<u32>>;\n@group(0) @binding(5) var page_tex_w: texture_storage_3d<r32uint, write>;\n@group(0) @binding(6) var<storage, read_write> bm_pool: array<vec2<u32>>;\n\nvar<workgroup> wg_idx: u32;\n\n@compute @workgroup_size(64, 1, 1)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let gn_u   = u32(u.u0.x);\n  let pt_dim = gn_u >> 3u;\n  let mb     = u32(u.u10.x);\n  let tid    = lid.x;\n\n  if (bu.mode == 0u) {\n    // Save active bricks into compact bm_pool\n    let b_idx    = indirect_brick_idx(wid, nwg);\n    let act_n    = atomicLoad(&nav_rw[select(0u, 4u, bu.ping != 0u)]);\n    let in_range = b_idx < act_n;\n    let safe_i   = min(b_idx, max(1u, act_n) - 1u);\n    let b_pk     = select(0u, atomicLoad(&nav_rw[nav_act_off(mb, bu.ping) + safe_i]), in_range);\n    let bc       = unpack_bcoord(b_pk);\n    let my_slot  = select(EMPTY_BRICK, atomicLoad(&nav_rw[nav_pt_off(mb) + pt_flat(bc.x, bc.y, bc.z, pt_dim)]), in_range);\n    if (tid == 0u) {\n      if (b_idx == 0u) {\n        atomicStore(&bm_meta[1], atomicLoad(&nav_rw[12])); // save exact GPU step!\n      }\n      if (my_slot < mb) {\n        let idx = atomicAdd(&bm_meta[0], 1u);\n        wg_idx = idx;\n        if (idx < bu.bm_cap) {\n          atomicStore(&bm_meta[16u + idx], b_pk);\n        }\n      } else {\n        wg_idx = 0xFFFFFFFFu;\n      }\n    }\n    workgroupBarrier();\n    let dst_i = wg_idx;\n    if (dst_i < bu.bm_cap && my_slot < mb) {\n      let src_base = my_slot << 9u;\n      let dst_base = dst_i << 9u;\n      for (var k = 0u; k < 8u; k = k + 1u) {\n        let off = tid * 8u + k;\n        bm_pool[dst_base + off] = state_cur[src_base + off];\n      }\n    }\n  } else {\n    // Restore saved bricks cleanly after nav-init (100% uniform control flow across workgroupBarrier!)\n    if (tid == 0u) {\n      let saved_n = min(atomicLoad(&bm_meta[0]), bu.bm_cap);\n      if (wid.x == 0u) {\n        atomicStore(&nav_rw[12], atomicLoad(&bm_meta[1]));\n      }\n      if (wid.x < saved_n) {\n        let b_pk  = atomicLoad(&bm_meta[16u + wid.x]);\n        let bc    = unpack_bcoord(b_pk);\n        let pop_i = atomicAdd(&nav_rw[8], 1u) & (mb - 1u);\n        let slot  = atomicLoad(&nav_rw[nav_free_off(mb) + pop_i]);\n        atomicAdd(&nav_rw[10], 1u);\n        atomicStore(&nav_rw[nav_pt_off(mb) + pt_flat(bc.x, bc.y, bc.z, pt_dim)], slot);\n        textureStore(page_tex_w, vec3<i32>(i32(bc.x), i32(bc.y), i32(bc.z)), vec4<u32>(slot, 0u, 0u, 0u));\n        let hdr_i = select(0u, 4u, bu.ping != 0u);\n        let dst   = atomicAdd(&nav_rw[hdr_i], 1u);\n        atomicStore(&nav_rw[nav_act_off(mb, bu.ping) + dst], b_pk);\n        wg_idx = slot;\n      } else {\n        wg_idx = EMPTY_BRICK;\n      }\n    }\n    workgroupBarrier();\n    let slot = wg_idx;\n    if (slot < mb) {\n      let src_base = wid.x << 9u;\n      let dst_base = slot << 9u;\n      for (var k = 0u; k < 8u; k = k + 1u) {\n        let off = tid * 8u + k;\n        state_cur[dst_base + off] = bm_pool[src_base + off];\n      }\n    }\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersBricks_brick_MINUS_dilate_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\nstruct DilUni {\n  src_ping: u32,\n  dst_ping: u32,\n  pad0:     u32,\n  pad1:     u32,\n};\n\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<uniform> du: DilUni;\n@group(0) @binding(2) var<storage, read_write> nav_rw: array<atomic<u32>>;\n@group(0) @binding(3) var page_tex_w: texture_storage_3d<r32uint, write>;\n\n@compute @workgroup_size(32, 1, 1)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let gn_u      = u32(u.u0.x);\n  let pt_dim    = gn_u >> 3u;\n  let pt_i      = i32(pt_dim);\n  let mb        = u32(u.u10.x);\n  let wall_mode = u.u1.w;\n  let tid       = lid.x;\n\n  if (tid >= 27u || tid == 13u) { return; }\n\n  let b_idx = indirect_brick_idx(wid, nwg);\n  if (b_idx >= atomicLoad(&nav_rw[select(0u, 4u, du.src_ping != 0u)])) { return; }\n\n  let b_pk    = atomicLoad(&nav_rw[nav_act_off(mb, du.src_ping) + b_idx]);\n  let bc      = unpack_bcoord(b_pk);\n  let pt_o    = nav_pt_off(mb);\n  let my_slot = atomicLoad(&nav_rw[pt_o + pt_flat(bc.x, bc.y, bc.z, pt_dim)]);\n  if (my_slot >= mb) { return; }\n\n  let my_flg = atomicLoad(&nav_rw[nav_flags_off(mb) + my_slot]);\n  if ((my_flg & 2u) == 0u) {\n    return;\n  }\n\n  let dz  = i32(tid / 9u) - 1;\n  let rem = tid % 9u;\n  let dy  = i32(rem / 3u) - 1;\n  let dx  = i32(rem % 3u) - 1;\n  let nbx = i32(bc.x) + dx;\n  let nby = i32(bc.y) + dy;\n  let nbz = i32(bc.z) + dz;\n\n  if (wall_mode > 0.5 && (nbx < 0 || nbx >= pt_i || nby < 0 || nby >= pt_i || nbz < 0 || nbz >= pt_i)) {\n    return;\n  }\n  let wx   = wrap_n(nbx, pt_i);\n  let wy   = wrap_n(nby, pt_i);\n  let wz   = wrap_n(nbz, pt_i);\n  let nb_p = pt_o + pt_flat(wx, wy, wz, pt_dim);\n\n  if (atomicLoad(&nav_rw[nb_p]) != EMPTY_BRICK) {\n    return;\n  }\n  let res = atomicCompareExchangeWeak(&nav_rw[nb_p], EMPTY_BRICK, CLAIM_BRICK);\n  if (!res.exchanged) {\n    return;\n  }\n\n  let used = atomicAdd(&nav_rw[10], 1u);\n  if (used >= mb) {\n    atomicSub(&nav_rw[10], 1u);\n    atomicStore(&nav_rw[3], 1u);\n    atomicStore(&nav_rw[nb_p], EMPTY_BRICK);\n    return;\n  }\n\n  let pop_i = atomicAdd(&nav_rw[8], 1u) & (mb - 1u);\n  let slot  = atomicLoad(&nav_rw[nav_free_off(mb) + pop_i]);\n  atomicStore(&nav_rw[nav_flags_off(mb) + slot], 0u);\n  atomicStore(&nav_rw[nb_p], slot);\n  textureStore(page_tex_w, vec3<i32>(i32(wx), i32(wy), i32(wz)), vec4<u32>((slot | HALO_EMPTY_BIT), 0u, 0u, 0u));\n\n  let hdr_i = select(0u, 4u, du.dst_ping != 0u);\n  let dst   = atomicAdd(&nav_rw[hdr_i], 1u);\n  atomicStore(&nav_rw[nav_act_off(mb, du.dst_ping) + dst], pack_bcoord(wx, wy, wz));\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersBricks_brick_MINUS_gc_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\nstruct GcUni {\n  src_ping: u32,\n  dst_ping: u32,\n  pad0:     u32,\n  pad1:     u32,\n};\n\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<uniform> gu: GcUni;\n@group(0) @binding(2) var<storage, read_write> nav_rw: array<atomic<u32>>;\n@group(0) @binding(3) var<storage, read_write> state_a: array<vec2<u32>>;\n@group(0) @binding(4) var<storage, read_write> state_b: array<vec2<u32>>;\n@group(0) @binding(5) var page_tex_w: texture_storage_3d<r32uint, write>;\n@group(0) @binding(6) var atlas_w: texture_storage_3d<rgba8unorm, write>;\n\nvar<workgroup> wg_keep: atomic<u32>;\n\n@compute @workgroup_size(64, 1, 1)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let gn_u      = u32(u.u0.x);\n  let pt_dim    = gn_u >> 3u;\n  let pt_i      = i32(pt_dim);\n  let mb        = u32(u.u10.x);\n  let wall_mode = u.u1.w;\n  let tid       = lid.x;\n\n  if (tid == 0u) {\n    atomicStore(&wg_keep, 0u);\n  }\n  workgroupBarrier();\n\n  let b_idx    = indirect_brick_idx(wid, nwg);\n  let act_n    = atomicLoad(&nav_rw[select(0u, 4u, gu.src_ping != 0u)]);\n  let in_range = b_idx < act_n;\n  let safe_i   = min(b_idx, max(1u, act_n) - 1u);\n  let b_pk     = select(0u, atomicLoad(&nav_rw[nav_act_off(mb, gu.src_ping) + safe_i]), in_range);\n  let bc       = unpack_bcoord(b_pk);\n  let pt_o     = nav_pt_off(mb);\n  let flg_o    = nav_flags_off(mb);\n  let my_pt    = pt_o + pt_flat(bc.x, bc.y, bc.z, pt_dim);\n  let my_slot  = select(EMPTY_BRICK, atomicLoad(&nav_rw[my_pt]), in_range);\n  let valid_b  = my_slot < mb;\n\n  if (valid_b && tid < 27u) {\n    let dz  = i32(tid / 9u) - 1;\n    let rem = tid % 9u;\n    let dy  = i32(rem / 3u) - 1;\n    let dx  = i32(rem % 3u) - 1;\n    let nbx = i32(bc.x) + dx;\n    let nby = i32(bc.y) + dy;\n    let nbz = i32(bc.z) + dz;\n    if (!(wall_mode > 0.5 && (nbx < 0 || nbx >= pt_i || nby < 0 || nby >= pt_i || nbz < 0 || nbz >= pt_i))) {\n      let wx = wrap_n(nbx, pt_i);\n      let wy = wrap_n(nby, pt_i);\n      let wz = wrap_n(nbz, pt_i);\n      let ns = atomicLoad(&nav_rw[pt_o + pt_flat(wx, wy, wz, pt_dim)]);\n      if (ns < mb) {\n        if (atomicLoad(&nav_rw[flg_o + ns]) != 0u) {\n          atomicOr(&wg_keep, 1u);\n        }\n      }\n    }\n  }\n  workgroupBarrier();\n\n  let keep = atomicLoad(&wg_keep) != 0u;\n  if (valid_b) {\n    if (keep) {\n      if (tid == 0u) {\n        let hdr_d = select(0u, 4u, gu.dst_ping != 0u);\n        let dst   = atomicAdd(&nav_rw[hdr_d], 1u);\n        atomicStore(&nav_rw[nav_act_off(mb, gu.dst_ping) + dst], b_pk);\n      }\n    } else {\n      let base_v = my_slot << 9u;\n      for (var k = 0u; k < 8u; k = k + 1u) {\n        let vi = base_v + tid * 8u + k;\n        state_a[vi] = vec2<u32>(0u);\n        state_b[vi] = vec2<u32>(0u);\n      }\n      let ag     = atlas_ag(mb);\n      let ash    = atlas_ash(mb);\n      let ab_ori = vec3<i32>(\n        i32(my_slot & (ag - 1u)) * 10,\n        i32((my_slot >> ash) & (ag - 1u)) * 10,\n        i32(my_slot >> (ash * 2u)) * 10\n      );\n      for (var ai = tid; ai < 1000u; ai = ai + 64u) {\n        let sx = i32(ai % 10u);\n        let t  = ai / 10u;\n        let sy = i32(t % 10u);\n        let sz = i32(t / 10u);\n        textureStore(atlas_w, ab_ori + vec3<i32>(sx, sy, sz), vec4<f32>(0.0));\n      }\n    }\n  }\n  workgroupBarrier();\n\n  if (valid_b && !keep && tid == 0u) {\n    atomicStore(&nav_rw[flg_o + my_slot], 0u);\n    atomicStore(&nav_rw[my_pt], EMPTY_BRICK);\n    textureStore(page_tex_w, vec3<i32>(i32(bc.x), i32(bc.y), i32(bc.z)), vec4<u32>(EMPTY_BRICK, 0u, 0u, 0u));\n    let push_i = atomicAdd(&nav_rw[9], 1u) & (mb - 1u);\n    atomicStore(&nav_rw[nav_free_off(mb) + push_i], my_slot);\n    atomicSub(&nav_rw[10], 1u);\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersBricks_mip_MINUS_down_MINUS_wgsl() {
    static String _4 = "\nstruct MipUni {\n  src_dim: u32,\n  dst_dim: u32,\n  src_off: u32,\n  dst_off: u32,\n};\n\n@group(0) @binding(0) var<uniform> mu: MipUni;\n@group(0) @binding(1) var<storage, read_write> mip_buf: array<vec2<u32>>;\n\nfn unpack_rgba(v: vec2<u32>) -> vec4<f32> {\n  return vec4<f32>(unpack2x16float(v.x), unpack2x16float(v.y));\n}\n\n@compute @workgroup_size(4, 4, 4)\nfn cs_main(@builtin(global_invocation_id) gid: vec3<u32>) {\n  let dd = mu.dst_dim;\n  if (gid.x >= dd || gid.y >= dd || gid.z >= dd) { return; }\n\n  let sd       = mu.src_dim;\n  let s_stride = max(sd, 32u);\n  let d_stride = max(dd, 32u);\n  let bx       = gid.x * 2u;\n  let by       = gid.y * 2u;\n  let bz       = gid.z * 2u;\n\n  var acc_rgb = vec3<f32>(0.0);\n  var max_occ = 0.0;\n  for (var oz = 0u; oz < 2u; oz = oz + 1u) {\n    for (var oy = 0u; oy < 2u; oy = oy + 1u) {\n      for (var ox = 0u; ox < 2u; ox = ox + 1u) {\n        let si  = mu.src_off + ((bz + oz) * sd + (by + oy)) * s_stride + (bx + ox);\n        let val = unpack_rgba(mip_buf[si]);\n        acc_rgb = acc_rgb + val.xyz;\n        max_occ = max(max_occ, val.w);\n      }\n    }\n  }\n\n  let avg_rgb = acc_rgb * 0.125;\n  let di      = mu.dst_off + (gid.z * dd + gid.y) * d_stride + gid.x;\n  mip_buf[di] = vec2<u32>(\n    pack2x16float(avg_rgb.xy),\n    pack2x16float(vec2<f32>(avg_rgb.z, max_occ))\n  );\n}\n";
    String *_4_ref = &_4;
    String _5 = String_copy(_4_ref);
    return _5;
}

String ShadersBricks_nav_MINUS_init_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<storage, read_write> nav_rw: array<u32>;\n@group(0) @binding(2) var page_tex_w: texture_storage_3d<r32uint, write>;\n@group(0) @binding(3) var atlas_w: texture_storage_3d<rgba8unorm, write>;\n\n@compute @workgroup_size(64, 1, 1)\nfn cs_main(@builtin(global_invocation_id) gid: vec3<u32>) {\n  let gn_u   = u32(u.u0.x);\n  let pt_dim = gn_u >> 3u;\n  let pt_vox = pt_dim * pt_dim * pt_dim;\n  let mb     = u32(u.u10.x);\n  let idx    = gid.x;\n\n  if (idx == 0u) {\n    nav_rw[0]  = 0u; nav_rw[1] = 1u; nav_rw[2] = 1u; nav_rw[3] = 0u;\n    nav_rw[4]  = 0u; nav_rw[5] = 1u; nav_rw[6] = 1u; nav_rw[7] = 0u;\n    nav_rw[8]  = 0u; // free_head\n    nav_rw[9]  = 0u; // free_tail\n    nav_rw[10] = 0u; // alloc_used\n    nav_rw[11] = 0u;\n    nav_rw[12] = 0u; // exact GPU discrete step counter!\n    nav_rw[13] = 0u; nav_rw[14] = 0u; nav_rw[15] = 0u;\n  }\n\n  if (idx < mb) {\n    nav_rw[nav_act_off(mb, 0u) + idx] = 0u;\n    nav_rw[nav_act_off(mb, 1u) + idx] = 0u;\n    nav_rw[nav_free_off(mb) + idx]    = idx;\n    nav_rw[nav_flags_off(mb) + idx]   = 0u;\n  }\n\n  if (idx < pt_vox) {\n    nav_rw[nav_pt_off(mb) + idx] = EMPTY_BRICK;\n    let bx = idx % pt_dim;\n    let t  = idx / pt_dim;\n    let by = t % pt_dim;\n    let bz = t / pt_dim;\n    textureStore(page_tex_w, vec3<i32>(i32(bx), i32(by), i32(bz)), vec4<u32>(EMPTY_BRICK, 0u, 0u, 0u));\n  }\n\n  if (idx < (mb << 4u)) {\n    let slot   = idx >> 4u;\n    let sub    = idx & 15u;\n    let ag     = atlas_ag(mb);\n    let ash    = atlas_ash(mb);\n    let ab_ori = vec3<i32>(\n      i32(slot & (ag - 1u)) * 10,\n      i32((slot >> ash) & (ag - 1u)) * 10,\n      i32(slot >> (ash * 2u)) * 10\n    );\n    let k0 = sub * 63u;\n    let k1 = min(1000u, k0 + 63u);\n    for (var k = k0; k < k1; k = k + 1u) {\n      let sx = i32(k % 10u);\n      let t  = k / 10u;\n      let sy = i32(t % 10u);\n      let sz = i32(t / 10u);\n      textureStore(atlas_w, ab_ori + vec3<i32>(sx, sy, sz), vec4<f32>(0.0));\n    }\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersBricks_nav_MINUS_prep_MINUS_wgsl() {
    static String _4 = "\nstruct PrepUni {\n  next_ping: u32,\n  inc_step:  u32,\n  pad1:      u32,\n  pad2:      u32,\n};\n\n@group(0) @binding(0) var<uniform> pu: PrepUni;\n@group(0) @binding(1) var<storage, read_write> nav_rw: array<u32>;\n\n@compute @workgroup_size(1, 1, 1)\nfn cs_main() {\n  let base = select(0u, 4u, pu.next_ping != 0u);\n  nav_rw[base + 0u] = 0u;\n  nav_rw[base + 1u] = 1u;\n  nav_rw[base + 2u] = 1u;\n  if (pu.inc_step != 0u) {\n    nav_rw[12] = nav_rw[12] + 1u;\n  }\n}\n";
    String *_4_ref = &_4;
    String _5 = String_copy(_4_ref);
    return _5;
}

String ShadersBricks_pack_MINUS_atlas_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\nstruct PackUni {\n  src_ping:  u32,\n  full_pack: u32,\n  pad1:      u32,\n  pad2:      u32,\n};\n\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<uniform> pu: PackUni;\n@group(0) @binding(2) var<storage, read> state_in: array<vec2<u32>>;\n@group(0) @binding(3) var<storage, read_write> mip_buf: array<vec2<u32>>;\n@group(0) @binding(4) var<storage, read_write> stats: array<atomic<u32>>;\n@group(0) @binding(5) var<storage, read_write> nav_rw: array<u32>;\n@group(0) @binding(6) var atlas_w: texture_storage_3d<rgba8unorm, write>;\n@group(0) @binding(7) var page_tex_w: texture_storage_3d<r32uint, write>;\n\nvar<workgroup> wg_slots: array<u32, 27>;\nvar<workgroup> smem_rgba: array<vec2<u32>, 512>;\nvar<workgroup> wg_r:     array<u32, 256>;\nvar<workgroup> wg_g:     array<u32, 256>;\nvar<workgroup> wg_b:     array<u32, 256>;\nvar<workgroup> wg_act:   array<u32, 256>;\nvar<workgroup> wg_peak:  array<u32, 256>;\nvar<workgroup> wg_flags: atomic<u32>;\n\nfn load_atlas_rgba(slot: u32, lx: u32, ly: u32, lz: u32, gvox: vec3<f32>, inv_gn: f32, mb: u32, pal_mode: f32) -> vec4<f32> {\n  if (slot >= mb) {\n    return vec4<f32>(0.0);\n  }\n  let st = unpack_state(state_in[brick_vox_idx(slot, lx, ly, lz)]);\n  return eval_palette_rgba(st, gvox * inv_gn, pal_mode);\n}\n\n@compute @workgroup_size(8, 8, 4)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let grid_n    = u.u0.x;\n  let inv_gn    = 1.0 / grid_n;\n  let gn_u      = u32(grid_n);\n  let pt_dim    = gn_u >> 3u;\n  let pt_i      = i32(pt_dim);\n  let mb        = u32(u.u10.x);\n  let coarse_u  = u32(u.u10.y);\n  let wall_mode = u.u1.w;\n  let pal_mode  = u.u11.x;\n\n  let tid      = (lid.z << 6u) | (lid.y << 3u) | lid.x;\n  let b_idx    = indirect_brick_idx(wid, nwg);\n  let act_n    = nav_rw[select(0u, 4u, pu.src_ping != 0u)];\n  let in_range = b_idx < act_n;\n  let safe_i   = min(b_idx, max(1u, act_n) - 1u);\n  let b_pk     = select(0u, nav_rw[nav_act_off(mb, pu.src_ping) + safe_i], in_range);\n  let bc       = unpack_bcoord(b_pk);\n  let pt_o     = nav_pt_off(mb);\n\n  // Ultra-fast intermediate substep path: scan 512 interior voxels for GC/dilate flags only!\n  if (pu.full_pack == 0u) {\n    if (tid == 0u) {\n      atomicStore(&wg_flags, 0u);\n    }\n    workgroupBarrier();\n    let my_s0 = select(EMPTY_BRICK, nav_rw[pt_o + pt_flat(bc.x, bc.y, bc.z, pt_dim)], in_range);\n    if (my_s0 < mb) {\n      var f0 = 0u;\n      for (var zh = 0u; zh < 2u; zh = zh + 1u) {\n        let lz0 = lid.z + zh * 4u;\n        let st0 = unpack_state(state_in[brick_vox_idx(my_s0, lid.x, lid.y, lz0)]);\n        let m0  = max(max(abs(st0.x), abs(st0.y)), max(abs(st0.z), st0.w));\n        if (m0 > 1e-4) {\n          f0 = f0 | 1u;\n          if (lid.x < 2u || lid.x > 5u || lid.y < 2u || lid.y > 5u || lz0 < 2u || lz0 > 5u) {\n            f0 = f0 | 2u;\n          }\n        }\n      }\n      if (f0 != 0u) {\n        atomicOr(&wg_flags, f0);\n      }\n    }\n    workgroupBarrier();\n    if (my_s0 < mb && tid == 0u) {\n      nav_rw[nav_flags_off(mb) + my_s0] = atomicLoad(&wg_flags);\n    }\n    return;\n  }\n\n  if (tid < 27u) {\n    let dz  = i32(tid / 9u) - 1;\n    let rem = tid % 9u;\n    let dy  = i32(rem / 3u) - 1;\n    let dx  = i32(rem % 3u) - 1;\n    let nbx = i32(bc.x) + dx;\n    let nby = i32(bc.y) + dy;\n    let nbz = i32(bc.z) + dz;\n    if (!in_range || (wall_mode > 0.5 && (nbx < 0 || nbx >= pt_i || nby < 0 || nby >= pt_i || nbz < 0 || nbz >= pt_i))) {\n      wg_slots[tid] = EMPTY_BRICK;\n    } else {\n      wg_slots[tid] = nav_rw[pt_o + pt_flat(wrap_n(nbx, pt_i), wrap_n(nby, pt_i), wrap_n(nbz, pt_i), pt_dim)];\n    }\n  }\n  if (tid == 0u) {\n    atomicStore(&wg_flags, 0u);\n    if (b_idx == 0u) {\n      atomicStore(&stats[8],  nav_rw[10]); // active_bricks\n      atomicStore(&stats[9],  mb);         // max_bricks\n      atomicStore(&stats[10], nav_rw[3]);  // pool_full\n      nav_rw[3] = 0u;\n    }\n  }\n  workgroupBarrier();\n\n  let my_slot = wg_slots[13];\n  let valid_b = my_slot < mb;\n\n  let ag     = atlas_ag(mb);\n  let ash    = atlas_ash(mb);\n  let ab_ori = vec3<i32>(\n    i32(my_slot & (ag - 1u)) * 10,\n    i32((my_slot >> ash) & (ag - 1u)) * 10,\n    i32(my_slot >> (ash * 2u)) * 10\n  );\n\n  // Cooperatively write all 1,000 (10x10x10) guttered RGBA8Unorm texels into atlas_tex\n  let base_gvox = vec3<f32>(bc * 8u);\n  for (var idx = tid; idx < 1000u; idx = idx + 256u) {\n    let sx  = idx % 10u;\n    let tmp = idx / 10u;\n    let sy  = tmp % 10u;\n    let sz  = tmp / 10u;\n\n    let ox = select(select(0, -1, sx == 0u), 1, sx == 9u);\n    let oy = select(select(0, -1, sy == 0u), 1, sy == 9u);\n    let oz = select(select(0, -1, sz == 0u), 1, sz == 9u);\n\n    let lx = u32((i32(sx) - 1 + 8) & 7);\n    let ly = u32((i32(sy) - 1 + 8) & 7);\n    let lz = u32((i32(sz) - 1 + 8) & 7);\n\n    var pk_v = vec2<u32>(0u);\n    if (valid_b) {\n      let nslot = wg_slots[nb27_idx(ox, oy, oz)];\n      let gvox  = base_gvox + vec3<f32>(f32(i32(sx) - 1) + 0.5, f32(i32(sy) - 1) + 0.5, f32(i32(sz) - 1) + 0.5);\n      let rgba  = load_atlas_rgba(nslot, lx, ly, lz, gvox, inv_gn, mb, pal_mode);\n      pk_v      = vec2<u32>(pack2x16float(rgba.xy), pack2x16float(rgba.zw));\n      textureStore(atlas_w, ab_ori + vec3<i32>(i32(sx), i32(sy), i32(sz)), pack_atlas_texel(rgba));\n    }\n    if (ox == 0 && oy == 0 && oz == 0) {\n      smem_rgba[(lz << 6u) | (ly << 3u) | lx] = pk_v;\n    }\n  }\n  workgroupBarrier();\n\n  var r_fix    = 0u;\n  var g_fix    = 0u;\n  var b_fix    = 0u;\n  var is_act   = 0u;\n  var peak_fix = 0u;\n  var my_flg   = 0u;\n\n  if (valid_b) {\n    for (var z_half = 0u; z_half < 2u; z_half = z_half + 1u) {\n      let lz  = lid.z + z_half * 4u;\n      let vid = brick_vox_idx(my_slot, lid.x, lid.y, lz);\n      let st  = unpack_state(state_in[vid]);\n      let mag = max(max(abs(st.x), abs(st.y)), max(abs(st.z), st.w));\n      if (mag > 1e-4) {\n        my_flg = my_flg | 1u;\n        if (lid.x < 2u || lid.x > 5u || lid.y < 2u || lid.y > 5u || lz < 2u || lz > 5u) {\n          my_flg = my_flg | 2u;\n        }\n      }\n      if (st.w >= u.u2.y) {\n        is_act = is_act + 1u;\n      }\n      r_fix    = r_fix + u32(max(0.0, st.x) * 4096.0 + 0.5);\n      g_fix    = g_fix + u32(max(0.0, st.y) * 4096.0 + 0.5);\n      b_fix    = b_fix + u32(max(0.0, st.z) * 4096.0 + 0.5);\n      peak_fix = max(peak_fix, u32(clamp(st.w, 0.0, 16.0) * 4096.0 + 0.5));\n    }\n\n    if (my_flg != 0u) {\n      atomicOr(&wg_flags, my_flg);\n    }\n\n    // Downsample interior 8x8x8 -> c_per_b^3 texels of 128^3 Coarse Overview Mip 0\n    let c_per_b = max(1u, coarse_u / pt_dim);\n    let box_w   = 8u / c_per_b;\n    let c_tot   = c_per_b * c_per_b * c_per_b;\n    let c_str   = max(coarse_u, 32u);\n    for (var ci = tid; ci < c_tot; ci = ci + 256u) {\n      let cx  = ci % c_per_b;\n      let ct  = ci / c_per_b;\n      let cy  = ct % c_per_b;\n      let cz  = ct / c_per_b;\n      let lx0 = cx * box_w;\n      let ly0 = cy * box_w;\n      let lz0 = cz * box_w;\n\n      var acc_rgb = vec3<f32>(0.0);\n      var max_occ = 0.0;\n      for (var dz = 0u; dz < box_w; dz = dz + 1u) {\n        for (var dy = 0u; dy < box_w; dy = dy + 1u) {\n          for (var dx = 0u; dx < box_w; dx = dx + 1u) {\n            let pk  = smem_rgba[((lz0 + dz) << 6u) | ((ly0 + dy) << 3u) | (lx0 + dx)];\n            let sv  = vec4<f32>(unpack2x16float(pk.x), unpack2x16float(pk.y));\n            acc_rgb = acc_rgb + sv.xyz;\n            max_occ = max(max_occ, sv.w);\n          }\n        }\n      }\n      let inv_cnt = 1.0 / f32(box_w * box_w * box_w);\n      let avg_rgb = acc_rgb * inv_cnt;\n      let gx_c    = bc.x * c_per_b + cx;\n      let gy_c    = bc.y * c_per_b + cy;\n      let gz_c    = bc.z * c_per_b + cz;\n      let m_idx   = (gz_c * coarse_u + gy_c) * c_str + gx_c;\n      mip_buf[m_idx] = vec2<u32>(\n        pack2x16float(avg_rgb.xy),\n        pack2x16float(vec2<f32>(avg_rgb.z, max_occ))\n      );\n    }\n  }\n\n  wg_r[tid]    = r_fix;\n  wg_g[tid]    = g_fix;\n  wg_b[tid]    = b_fix;\n  wg_act[tid]  = is_act;\n  wg_peak[tid] = peak_fix;\n  workgroupBarrier();\n\n  for (var s = 128u; s > 0u; s = s >> 1u) {\n    if (tid < s) {\n      wg_r[tid]    = wg_r[tid]    + wg_r[tid + s];\n      wg_g[tid]    = wg_g[tid]    + wg_g[tid + s];\n      wg_b[tid]    = wg_b[tid]    + wg_b[tid + s];\n      wg_act[tid]  = wg_act[tid]  + wg_act[tid + s];\n      wg_peak[tid] = max(wg_peak[tid], wg_peak[tid + s]);\n    }\n    workgroupBarrier();\n  }\n\n  if (valid_b && tid == 0u) {\n    let flgs = atomicLoad(&wg_flags);\n    nav_rw[nav_flags_off(mb) + my_slot] = flgs;\n    let pt_val = select((my_slot | HALO_EMPTY_BIT), my_slot, (flgs & 1u) != 0u);\n    textureStore(page_tex_w, vec3<i32>(i32(bc.x), i32(bc.y), i32(bc.z)), vec4<u32>(pt_val, 0u, 0u, 0u));\n    if (wg_r[0] > 0u) {\n      atomicAdd(&stats[0], wg_r[0] & 4095u);\n      atomicAdd(&stats[4], wg_r[0] >> 12u);\n    }\n    if (wg_g[0] > 0u) {\n      atomicAdd(&stats[1], wg_g[0] & 4095u);\n      atomicAdd(&stats[5], wg_g[0] >> 12u);\n    }\n    if (wg_b[0] > 0u) {\n      atomicAdd(&stats[2], wg_b[0] & 4095u);\n      atomicAdd(&stats[6], wg_b[0] >> 12u);\n    }\n    if (wg_act[0] > 0u) {\n      atomicAdd(&stats[3], wg_act[0]);\n    }\n    if (wg_peak[0] > 0u) {\n      atomicMax(&stats[7], wg_peak[0]);\n    }\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersBricks_seed_MINUS_scan_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<storage, read_write> nav_rw: array<atomic<u32>>;\n@group(0) @binding(2) var page_tex_w: texture_storage_3d<r32uint, write>;\n@group(0) @binding(3) var vol_tex: texture_3d<f32>;\n\nfn try_claim_brick(\n  bx: u32, by: u32, bz: u32,\n  pt_dim: u32, mb: u32, ping: u32\n) {\n  let pt_i = nav_pt_off(mb) + pt_flat(bx, by, bz, pt_dim);\n  if (atomicLoad(&nav_rw[pt_i]) != EMPTY_BRICK) {\n    return;\n  }\n  let res = atomicCompareExchangeWeak(&nav_rw[pt_i], EMPTY_BRICK, CLAIM_BRICK);\n  if (!res.exchanged) {\n    return;\n  }\n  let used = atomicAdd(&nav_rw[10], 1u);\n  if (used >= mb) {\n    atomicSub(&nav_rw[10], 1u);\n    atomicStore(&nav_rw[3], 1u);\n    atomicStore(&nav_rw[pt_i], EMPTY_BRICK);\n    return;\n  }\n  let pop_i = atomicAdd(&nav_rw[8], 1u) & (mb - 1u);\n  let slot  = atomicLoad(&nav_rw[nav_free_off(mb) + pop_i]);\n  atomicStore(&nav_rw[pt_i], slot);\n  textureStore(page_tex_w, vec3<i32>(i32(bx), i32(by), i32(bz)), vec4<u32>((slot | HALO_EMPTY_BIT), 0u, 0u, 0u));\n\n  let hdr_i = select(0u, 4u, ping != 0u);\n  let dst   = atomicAdd(&nav_rw[hdr_i], 1u);\n  atomicStore(&nav_rw[nav_act_off(mb, ping) + dst], pack_bcoord(bx, by, bz));\n}\n\n@compute @workgroup_size(4, 4, 4)\nfn cs_main(@builtin(global_invocation_id) gid: vec3<u32>) {\n  let gn     = u.u0.x;\n  let gn_u   = u32(gn);\n  let pt_dim = gn_u >> 3u;\n  let pt_i   = i32(pt_dim);\n  let mb     = u32(u.u10.x);\n  let c_dim  = u32(u.u10.y);\n  let ping   = u32(u.u10.z);\n  let wall_m = u.u1.w;\n  let act    = u.u7.w;\n\n  // Live Interactive Spark / Brush Allocator (dispatched 4x4x4 = 16x16x16 brick box)\n  if (act >= 0.5) {\n    if (act >= 2.5 || gid.x >= 16u || gid.y >= 16u || gid.z >= 16u) { return; }\n    let hit_p  = find_ray_target_coarse(vol_tex, u.u4.xyz, u.u7.xyz, gn, c_dim, act);\n    let c_bc   = vec3<i32>(floor(hit_p * 0.125));\n    let raw_bc = c_bc + vec3<i32>(gid) - vec3<i32>(8);\n    if (wall_m > 0.5 && (raw_bc.x < 0 || raw_bc.x >= pt_i || raw_bc.y < 0 || raw_bc.y >= pt_i || raw_bc.z < 0 || raw_bc.z >= pt_i)) {\n      return;\n    }\n    let bx    = coord_n(raw_bc.x, pt_i, wall_m);\n    let by    = coord_n(raw_bc.y, pt_i, wall_m);\n    let bz    = coord_n(raw_bc.z, pt_i, wall_m);\n    let b_ctr = (vec3<f32>(f32(bx), f32(by), f32(bz)) + vec3<f32>(0.5)) * 8.0;\n    let rad_p = select(2.0, max(2.0, u.u9.w), act >= 1.5);\n    var dv    = b_ctr - hit_p;\n    if (wall_m < 0.5) {\n      dv = dv - gn * round(dv / gn);\n    }\n    if (length(dv) <= rad_p * 1.25 + 14.0) {\n      try_claim_brick(bx, by, bz, pt_dim, mb, ping);\n    }\n    return;\n  }\n\n  // Boot / Reset Seeder Scan across (pt_dim, pt_dim, pt_dim)\n  if (gid.x >= pt_dim || gid.y >= pt_dim || gid.z >= pt_dim) { return; }\n  let seed_mode = u.u1.x;\n  if (seed_mode >= 4.5) {\n    return; // Mode 5: Empty sterile canvas (0 active bricks!)\n  }\n\n  let b_ctr  = (vec3<f32>(gid) + vec3<f32>(0.5)) * 8.0;\n  let ctr_f  = vec3<f32>(0.5 * gn + 0.5);\n  let corn_f = vec3<f32>(f32(max(4u, gn_u / 8u)) + 0.5);\n  let s_rad  = max(1.5, u.u1.y);\n\n  var need_alloc = false;\n  if (seed_mode < 0.5) {\n    if (length(b_ctr - ctr_f) <= 15.0) { need_alloc = true; }\n  } else if (seed_mode < 1.5) {\n    if (length(b_ctr - corn_f) <= 15.0) { need_alloc = true; }\n  } else if (seed_mode < 2.5) {\n    if (length(b_ctr - ctr_f) <= 18.0) { need_alloc = true; }\n  } else if (seed_mode < 3.5) {\n    if (length(b_ctr - ctr_f) <= s_rad + 15.0) { need_alloc = true; }\n  } else {\n    let r_bound = max(5.0, s_rad * 1.45) + max(2.2, s_rad * 0.36) + 15.0;\n    if (length(b_ctr - ctr_f) <= r_bound) { need_alloc = true; }\n  }\n\n  if (need_alloc) {\n    try_claim_brick(gid.x, gid.y, gid.z, pt_dim, mb, ping);\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersCA_step_MINUS_default_MINUS_wgsl() {
    Array _17 = { .len = 4, .capacity = 4, .data = CARP_MALLOC(sizeof(String) * 4) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_17.data)[0] = _7;
    String _10 = String_copy(ShadersCA_step_MINUS_bindings_MINUS_and_MINUS_sdk);
    ((String*)_17.data)[1] = _10;
    String _13 = String_copy(ShadersCA_clean_MINUS_default_MINUS_sierpinski_MINUS_rule);
    ((String*)_17.data)[2] = _13;
    String _16 = String_copy(ShadersCA_step_MINUS_suffix_MINUS_body);
    ((String*)_17.data)[3] = _16;
    Array__String* _18 = &_17; // ref
    String _19 = String_concat(_18);
    Array_delete__String(_17);
    return _19;
}

String ShadersCA_step_MINUS_prefix_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    String _10 = String_copy(ShadersCA_step_MINUS_bindings_MINUS_and_MINUS_sdk);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersCA_step_MINUS_suffix_MINUS_wgsl() {
    String _5 = String_copy(ShadersCA_step_MINUS_suffix_MINUS_body);
    return _5;
}

String ShadersCommon_init_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<storage, read_write> state_out: array<vec2<u32>>;\n@group(0) @binding(2) var<storage, read> nav_in: array<u32>;\n\n@compute @workgroup_size(8, 8, 4)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let gn        = u.u0.x;\n  let gn_u      = u32(gn);\n  let gn_i      = i32(gn_u);\n  let pt_dim    = gn_u >> 3u;\n  let mb        = u32(u.u10.x);\n  let ping      = u32(u.u10.z);\n  let seed_mode = u.u1.x;\n  let seed_rad  = max(1.5, u.u1.y);\n  let seed_dens = clamp(u.u1.z, 0.02, 1.0);\n\n  let b_idx = indirect_brick_idx(wid, nwg);\n  if (b_idx >= nav_in[select(0u, 4u, ping != 0u)]) { return; }\n\n  let b_pk = nav_in[nav_act_off(mb, ping) + b_idx];\n  let bc   = unpack_bcoord(b_pk);\n  let slot = nav_in[nav_pt_off(mb) + pt_flat(bc.x, bc.y, bc.z, pt_dim)];\n  if (slot >= mb) { return; }\n\n  let half_i   = gn_i / 2;\n  let corner_i = max(4, gn_i / 8);\n  let ctr_f    = vec3<f32>(f32(half_i) + 0.5);\n\n  for (var z_half = 0u; z_half < 2u; z_half = z_half + 1u) {\n    let lz  = lid.z + z_half * 4u;\n    let vid = brick_vox_idx(slot, lid.x, lid.y, lz);\n    let gx  = i32(bc.x * 8u + lid.x);\n    let gy  = i32(bc.y * 8u + lid.y);\n    let gz  = i32(bc.z * 8u + lz);\n    let pf  = vec3<f32>(f32(gx) + 0.5, f32(gy) + 0.5, f32(gz) + 0.5);\n\n    var out_v = vec4<f32>(0.0);\n\n    if (seed_mode < 0.5) {\n      // Mode 0: Exact 1-Voxel Center Spark\n      if (gx == half_i && gy == half_i && gz == half_i) {\n        out_v = vec4<f32>(0.30, 0.95, 1.00, 1.0);\n      }\n    } else if (seed_mode < 1.5) {\n      // Mode 1: Exact 1-Voxel Corner Spark at (N/8, N/8, N/8)\n      if (gx == corner_i && gy == corner_i && gz == corner_i) {\n        out_v = vec4<f32>(0.30, 0.95, 1.00, 1.0);\n      }\n    } else if (seed_mode < 2.5) {\n      // Mode 2: Symmetric 3x3x3 Crystal Seed Cluster (48-fold octahedral symmetry!)\n      let dx = abs(gx - half_i);\n      let dy = abs(gy - half_i);\n      let dz = abs(gz - half_i);\n      let r_i = max(1, i32(min(seed_rad * 0.35, 3.0)));\n      if (dx <= r_i && dy <= r_i && dz <= r_i && (dx + dy + dz) <= r_i * 2) {\n        let tint = spectral_tint(f32(dx + dy + dz) * 0.18);\n        out_v = vec4<f32>(tint, 1.0);\n      }\n    } else if (seed_mode < 3.5) {\n      // Mode 3: Seeded Noise Sphere (also sets .xy=(0.5, 0.85) for reaction-diffusion & .w=1.0 for discrete!)\n      let d = length(pf - ctr_f);\n      if (d <= seed_rad) {\n        let h = pcg_hash(u32(gx * 73856093) ^ u32(gy * 19349663) ^ u32(gz * 83492791) ^ 0x9E3779B9u);\n        let r = rand01(h);\n        if (r < seed_dens) {\n          let ph   = rand01(h + 17u);\n          let col  = spectral_tint(ph);\n          out_v    = vec4<f32>(max(0.45, col.x), max(0.75, col.y), col.z, 1.0);\n        }\n      }\n    } else if (seed_mode < 4.5) {\n      // Mode 4: Twisted 3D Torus Ring + Phase Gradient (instant 3D Scroll Rings & Coral Loops!)\n      let rel   = pf - ctr_f;\n      let r_maj = max(5.0, seed_rad * 1.45);\n      let r_min = max(2.2, seed_rad * 0.36);\n      let q_tor = vec2<f32>(length(rel.xz) - r_maj, rel.y);\n      let d_tor = length(q_tor) - r_min;\n      if (d_tor <= 0.0) {\n        let ang = atan2(q_tor.y, q_tor.x) + atan2(rel.z, rel.x);\n        let u_ex = clamp(0.5 + 0.5 * cos(ang), 0.0, 1.0);\n        let v_rec = clamp(0.5 + 0.5 * sin(ang), 0.0, 1.0);\n        if (u_ex > 0.35) {\n          out_v = vec4<f32>(u_ex, v_rec * 0.75, 0.85 * (1.0 - v_rec), 1.0);\n        }\n      }\n    }\n\n    state_out[vid] = pack_state(out_v);\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersCommon_poke_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var<storage, read_write> state_rw: array<vec2<u32>>;\n@group(0) @binding(2) var<storage, read> nav_in: array<u32>;\n@group(0) @binding(3) var vol_tex: texture_3d<f32>;\n\n@compute @workgroup_size(8, 8, 4)\nfn cs_main(\n  @builtin(local_invocation_id) lid: vec3<u32>,\n  @builtin(workgroup_id)        wid: vec3<u32>,\n  @builtin(num_workgroups)      nwg: vec3<u32>\n) {\n  let act = u.u7.w;\n  if (act < 0.5) { return; }\n\n  let gn     = u.u0.x;\n  let gn_u   = u32(gn);\n  let pt_dim = gn_u >> 3u;\n  let mb     = u32(u.u10.x);\n  let c_dim  = u32(u.u10.y);\n  let ping   = u32(u.u10.z);\n  let wall_m = u.u1.w;\n  let b_rad  = max(1.2, u.u9.w);\n\n  let b_idx = indirect_brick_idx(wid, nwg);\n  if (b_idx >= nav_in[select(0u, 4u, ping != 0u)]) { return; }\n\n  let b_pk = nav_in[nav_act_off(mb, ping) + b_idx];\n  let bc   = unpack_bcoord(b_pk);\n  let slot = nav_in[nav_pt_off(mb) + pt_flat(bc.x, bc.y, bc.z, pt_dim)];\n  if (slot >= mb) { return; }\n\n  let hit_p  = find_ray_target_coarse(vol_tex, u.u4.xyz, u.u7.xyz, gn, c_dim, act);\n  let hit_ix = clamp(i32(floor(hit_p.x)), 1, i32(gn_u) - 2);\n  let hit_iy = clamp(i32(floor(hit_p.y)), 1, i32(gn_u) - 2);\n  let hit_iz = clamp(i32(floor(hit_p.z)), 1, i32(gn_u) - 2);\n\n  for (var z_half = 0u; z_half < 2u; z_half = z_half + 1u) {\n    let lz  = lid.z + z_half * 4u;\n    let vid = brick_vox_idx(slot, lid.x, lid.y, lz);\n    let gx  = i32(bc.x * 8u + lid.x);\n    let gy  = i32(bc.y * 8u + lid.y);\n    let gz  = i32(bc.z * 8u + lz);\n    let pf  = vec3<f32>(f32(gx) + 0.5, f32(gy) + 0.5, f32(gz) + 0.5);\n\n    var dv = pf - hit_p;\n    if (wall_m < 0.5) {\n      dv = dv - gn * round(dv / gn);\n    }\n    let dist = length(dv);\n\n    if (act < 1.5) {\n      if (gx == hit_ix && gy == hit_iy && gz == hit_iz) {\n        state_rw[vid] = pack_state(vec4<f32>(0.35, 0.96, 1.00, 1.0));\n      }\n    } else if (act < 2.5) {\n      if (dist <= b_rad) {\n        let h = pcg_hash(u32(gx * 73856093) ^ u32(gy * 19349663) ^ u32(gz * 83492791) ^ u32(u.u0.w * 97.0));\n        if (rand01(h) < 0.65 || dist <= 1.5) {\n          let col = spectral_tint(fract(u.u6.w * 0.15 + dist * 0.08));\n          state_rw[vid] = pack_state(vec4<f32>(max(0.50, col.x), max(0.80, col.y), col.z, 1.0));\n        }\n      }\n    } else {\n      if (dist <= b_rad * 1.25) {\n        state_rw[vid] = vec2<u32>(0u);\n      }\n    }\n  }\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

String ShadersRender_raymarch_MINUS_wgsl() {
    Array _11 = { .len = 2, .capacity = 2, .data = CARP_MALLOC(sizeof(String) * 2) };
    String _7 = String_copy(ShadersCommon_header);
    ((String*)_11.data)[0] = _7;
    static String _9 = "\n@group(0) @binding(0) var<uniform> u: SimParams;\n@group(0) @binding(1) var vol_tex: texture_3d<f32>;\n@group(0) @binding(2) var vol_samp: sampler;\n@group(0) @binding(3) var atlas_tex: texture_3d<f32>;\n@group(0) @binding(4) var atlas_samp: sampler;\n@group(0) @binding(5) var page_tex: texture_3d<u32>;\n\nstruct VsOut {\n  @builtin(position) pos: vec4<f32>,\n  @location(0) uv: vec2<f32>,\n};\n\n@vertex\nfn vs_main(@builtin(vertex_index) vid: u32) -> VsOut {\n  var p = array<vec2<f32>, 3>(\n    vec2<f32>(-1.0, -1.0),\n    vec2<f32>( 3.0, -1.0),\n    vec2<f32>(-1.0,  3.0)\n  );\n  var out: VsOut;\n  out.pos = vec4<f32>(p[vid], 0.0, 1.0);\n  out.uv  = p[vid];\n  return out;\n}\n\nfn aces_tonemap(x: vec3<f32>) -> vec3<f32> {\n  let a = 2.51;\n  let b = 0.03;\n  let c = 2.43;\n  let d = 0.59;\n  let e = 0.14;\n  return clamp((x * (a * x + b)) / (x * (c * x + d) + e), vec3<f32>(0.0), vec3<f32>(1.0));\n}\n\nfn gamma_encode(lin: vec3<f32>) -> vec3<f32> {\n  let tc = aces_tonemap(max(lin, vec3<f32>(0.0)));\n  return select(vec3<f32>(0.0), pow(max(tc, vec3<f32>(1e-6)), vec3<f32>(1.0 / 2.2)), tc > vec3<f32>(1e-6));\n}\n\nfn eval_star_layer(rd: vec3<f32>, freq: f32, density_thr: f32) -> vec3<f32> {\n  let p    = rd * freq;\n  let cell = floor(p);\n  let h    = (u32(i32(cell.x) + 4096) * 73856093u) ^\n             (u32(i32(cell.y) + 4096) * 19349663u) ^\n             (u32(i32(cell.z) + 4096) * 83492791u);\n  if (rand01(h) < density_thr) { return vec3<f32>(0.0); }\n  let jit   = vec3<f32>(0.28) + vec3<f32>(0.44) * vec3<f32>(rand01(h + 11u), rand01(h + 23u), rand01(h + 37u));\n  let s_dir = normalize(cell + jit);\n  let d_ang = length(rd - s_dir) * freq;\n  let core  = exp(-d_ang * d_ang * 44.0) * smoothstep(0.27, 0.06, d_ang);\n  let scol  = mix(vec3<f32>(1.30, 0.92, 0.68), vec3<f32>(0.70, 0.95, 1.45), rand01(h + 53u));\n  return scol * (core * (0.35 + 1.10 * rand01(h + 71u)));\n}\n\nfn eval_backdrop(rd: vec3<f32>, sun_dir: vec3<f32>, bg_mode: f32) -> vec3<f32> {\n  if (bg_mode >= 2.5) {\n    return vec3<f32>(0.0); // OLED #000\n  }\n  let sky_up    = clamp(rd.y * 0.5 + 0.5, 0.001, 1.0);\n  let sun_glint = pow(max(0.0001, dot(rd, sun_dir)), 28.0);\n  if (bg_mode < 0.5) {\n    // Dark Lab Slate-Cyan\n    let base = mix(vec3<f32>(0.007, 0.011, 0.022), vec3<f32>(0.018, 0.040, 0.078), pow(sky_up, 1.7));\n    return base + vec3<f32>(0.04, 0.10, 0.16) * sun_glint;\n  }\n  if (bg_mode < 1.5) {\n    // Deep Space Starfield\n    let gd    = (rd.y * 0.80 - rd.x * 0.45 + rd.z * 0.35) * 3.2;\n    let gal   = exp(-gd * gd);\n    let stars = eval_star_layer(rd, 72.0, 0.964) + eval_star_layer(rd, 136.0, 0.970) * 0.55;\n    return vec3<f32>(0.002, 0.003, 0.008) + vec3<f32>(0.020, 0.011, 0.038) * gal + stars;\n  }\n  // Studio Neutral Graphite\n  return mix(vec3<f32>(0.018, 0.020, 0.026), vec3<f32>(0.048, 0.054, 0.068), pow(sky_up, 1.4));\n}\n\n// Subtle bounding-box edge wireframe so empty tank orientation is always legible\nfn eval_box_wireframe(p_enter: vec3<f32>, p_exit: vec3<f32>, gn: f32) -> f32 {\n  let e0 = abs(p_enter / gn - vec3<f32>(0.5)) * 2.0;\n  let m0 = max(min(e0.x, e0.y), min(max(e0.x, e0.y), e0.z));\n  let e1 = abs(p_exit / gn - vec3<f32>(0.5)) * 2.0;\n  let m1 = max(min(e1.x, e1.y), min(max(e1.x, e1.y), e1.z));\n  let w  = 3.0 / gn;\n  return 0.55 * smoothstep(1.0 - w * 1.8, 1.0 - w * 0.25, m0)\n       + 0.25 * smoothstep(1.0 - w * 1.8, 1.0 - w * 0.25, m1);\n}\n\nfn atlas_occ(ab_center: vec3<i32>, off: vec3<i32>, iso: f32) -> f32 {\n  let v = unpack_atlas_texel(textureLoad(atlas_tex, ab_center + off, 0)).w;\n  return select(0.0, 1.0, v >= iso);\n}\n\nfn corner_ao(s1: f32, s2: f32, c: f32) -> f32 {\n  if (s1 > 0.5 && s2 > 0.5) {\n    return 0.0;\n  }\n  return (3.0 - (s1 + s2 + c)) * (1.0 / 3.0);\n}\n\n// Exact 4-Corner Mojang/0fps Voxel Ambient Occlusion + Cube Bevel from 10^3 Guttered Atlas!\nfn eval_voxel_ao_and_bevel(\n  ab_vox:   vec3<i32>,\n  hit_p:    vec3<f32>,\n  vox_min:  vec3<f32>,\n  hit_n:    vec3<f32>,\n  iso:      f32,\n  ao_str:   f32,\n  edge_str: f32\n) -> vec2<f32> {\n  let an = abs(hit_n);\n  var n_i  = vec3<i32>(0);\n  var t1_i = vec3<i32>(0);\n  var t2_i = vec3<i32>(0);\n  var fu   = 0.5;\n  var fv   = 0.5;\n  let loc  = clamp(hit_p - vox_min, vec3<f32>(0.0), vec3<f32>(1.0));\n\n  if (an.x >= an.y && an.x >= an.z) {\n    n_i  = vec3<i32>(select(-1, 1, hit_n.x >= 0.0), 0, 0);\n    t1_i = vec3<i32>(0, 1, 0);\n    t2_i = vec3<i32>(0, 0, 1);\n    fu   = loc.y;\n    fv   = loc.z;\n  } else if (an.y >= an.z) {\n    n_i  = vec3<i32>(0, select(-1, 1, hit_n.y >= 0.0), 0);\n    t1_i = vec3<i32>(1, 0, 0);\n    t2_i = vec3<i32>(0, 0, 1);\n    fu   = loc.x;\n    fv   = loc.z;\n  } else {\n    n_i  = vec3<i32>(0, 0, select(-1, 1, hit_n.z >= 0.0));\n    t1_i = vec3<i32>(1, 0, 0);\n    t2_i = vec3<i32>(0, 1, 0);\n    fu   = loc.x;\n    fv   = loc.y;\n  }\n\n  let s_m0 = atlas_occ(ab_vox, n_i - t1_i,        iso);\n  let s_p0 = atlas_occ(ab_vox, n_i + t1_i,        iso);\n  let s_0m = atlas_occ(ab_vox, n_i - t2_i,        iso);\n  let s_0p = atlas_occ(ab_vox, n_i + t2_i,        iso);\n  let c_mm = atlas_occ(ab_vox, n_i - t1_i - t2_i, iso);\n  let c_pm = atlas_occ(ab_vox, n_i + t1_i - t2_i, iso);\n  let c_mp = atlas_occ(ab_vox, n_i - t1_i + t2_i, iso);\n  let c_pp = atlas_occ(ab_vox, n_i + t1_i + t2_i, iso);\n\n  let a00  = corner_ao(s_m0, s_0m, c_mm);\n  let a10  = corner_ao(s_p0, s_0m, c_pm);\n  let a01  = corner_ao(s_m0, s_0p, c_mp);\n  let a11  = corner_ao(s_p0, s_0p, c_pp);\n  let ao_raw = mix(mix(a00, a10, fu), mix(a01, a11, fu), fv);\n  let ao   = clamp(mix(1.0, 0.16 + 0.84 * ao_raw, ao_str), 0.10, 1.0);\n\n  let d_edge = min(min(fu, 1.0 - fu), min(fv, 1.0 - fv));\n  let bevel  = (1.0 - smoothstep(0.02, 0.11, d_edge)) * edge_str;\n  return vec2<f32>(ao, bevel);\n}\n\n// Soft 3-Tap Mip-Cone Shadow Ray through Coarse Pyramid\nfn eval_mip_shadow(p: vec3<f32>, ldir: vec3<f32>, max_d: f32, gn: f32, inv_gn: f32, wm: f32, sh_k: f32) -> f32 {\n  if (sh_k <= 0.01) { return 1.0; }\n  let sc = clamp(gn * (1.0 / 128.0), 0.65, 4.0);\n  var tau = 0.0;\n  let d1  = 2.6 * sc;\n  let d2  = 6.8 * sc;\n  let d3  = 15.0 * sc;\n  if (d1 < max_d) {\n    let q1 = p + ldir * d1;\n    if (all(q1 >= vec3<f32>(0.0)) && all(q1 <= vec3<f32>(gn))) {\n      tau = tau + textureSampleLevel(vol_tex, vol_samp, samp_uvw(q1 * inv_gn, inv_gn, wm), 1.0).w * 1.15;\n    }\n  }\n  if (d2 < max_d) {\n    let q2 = p + ldir * d2;\n    if (all(q2 >= vec3<f32>(0.0)) && all(q2 <= vec3<f32>(gn))) {\n      tau = tau + textureSampleLevel(vol_tex, vol_samp, samp_uvw(q2 * inv_gn, inv_gn, wm), 2.0).w * 1.35;\n    }\n  }\n  if (d3 < max_d) {\n    let q3 = p + ldir * d3;\n    if (all(q3 >= vec3<f32>(0.0)) && all(q3 <= vec3<f32>(gn))) {\n      tau = tau + textureSampleLevel(vol_tex, vol_samp, samp_uvw(q3 * inv_gn, inv_gn, wm), 3.0).w * 1.50;\n    }\n  }\n  return exp(-tau * sh_k);\n}\n\n@fragment\nfn fs_main(in: VsOut) -> @location(0) vec4<f32> {\n  let gn        = u.u0.x;\n  let inv_gn    = 1.0 / gn;\n  let gn_u      = u32(gn);\n  let pt_dim    = gn_u >> 3u;\n  let pt_i      = i32(pt_dim);\n  let mb        = u32(u.u10.x);\n  let wall_mode = u.u1.w;\n\n  let ro      = u.u4.xyz;\n  let aspect  = u.u4.w;\n  let fwd     = normalize(u.u5.xyz);\n  let tan_fov = u.u5.w;\n  let rgt     = normalize(u.u6.xyz);\n  let time_s  = u.u6.w;\n  let cam_up  = cross(rgt, fwd);\n\n  let rd = normalize(fwd + rgt * (in.uv.x * aspect * tan_fov) + cam_up * (in.uv.y * tan_fov));\n  let ls_sky = eval_light_rig(vec3<f32>(0.5 * gn), gn, u.u3.x, time_s, u.u7.xyz);\n  var bg = eval_backdrop(rd, ls_sky.dir, u.u9.z);\n\n  let safe_rd = select(rd, vec3<f32>(1e-6), abs(rd) < vec3<f32>(1e-6));\n  let inv_rd  = vec3<f32>(1.0) / safe_rd;\n  let tb0     = (vec3<f32>(0.0) - ro) * inv_rd;\n  let tb1     = (vec3<f32>(gn)  - ro) * inv_rd;\n  let tsm     = min(tb0, tb1);\n  let tbg     = max(tb0, tb1);\n  var t_near  = max(max(tsm.x, tsm.y), tsm.z);\n  var t_far   = min(min(tbg.x, tbg.y), tbg.z);\n\n  if (t_near >= t_far || t_far <= 0.0) {\n    return vec4<f32>(gamma_encode(bg), 1.0);\n  }\n\n  let raw_enter = ro + rd * max(0.0, t_near);\n  let raw_exit  = ro + rd * t_far;\n  let wire      = eval_box_wireframe(raw_enter, raw_exit, gn);\n  bg = bg + vec3<f32>(0.05, 0.11, 0.18) * wire;\n\n  // Entry normal of outer [0, gn]^3 box\n  var entry_n = vec3<f32>(0.0, 1.0, 0.0);\n  if (tsm.x >= tsm.y && tsm.x >= tsm.z) {\n    entry_n = vec3<f32>(select(1.0, -1.0, rd.x >= 0.0), 0.0, 0.0);\n  } else if (tsm.y >= tsm.z) {\n    entry_n = vec3<f32>(0.0, select(1.0, -1.0, rd.y >= 0.0), 0.0);\n  } else {\n    entry_n = vec3<f32>(0.0, 0.0, select(1.0, -1.0, rd.z >= 0.0));\n  }\n\n  // Analytic MRI Slice Half-Space Clipping (dot(p - cut_pt, cut_n) >= 0 kept!)\n  let mri_s = u.u9.x;\n  let mri_p = u.u9.y;\n  if (mri_s > 0.002) {\n    var cut_n = -fwd;\n    if (mri_p >= 0.5 && mri_p < 1.5)      { cut_n = vec3<f32>(0.0, -1.0, 0.0); }\n    else if (mri_p >= 1.5 && mri_p < 2.5) { cut_n = vec3<f32>(-1.0, 0.0, 0.0); }\n    else if (mri_p >= 2.5)                { cut_n = vec3<f32>(0.0, 0.0, -1.0); }\n\n    let half_span = 0.5 * gn * (abs(cut_n.x) + abs(cut_n.y) + abs(cut_n.z));\n    let cut_pt    = vec3<f32>(0.5 * gn) + cut_n * ((mri_s * 2.0 - 1.0) * half_span);\n    let denom     = dot(rd, cut_n);\n    let num       = dot(cut_pt - ro, cut_n);\n    if (abs(denom) < 1e-6) {\n      if (num > 0.0) { return vec4<f32>(gamma_encode(bg), 1.0); }\n    } else {\n      let t_cut = num / denom;\n      if (denom > 0.0) {\n        if (t_cut > t_near) {\n          t_near  = t_cut;\n          entry_n = -cut_n;\n        }\n      } else {\n        t_far = min(t_far, t_cut);\n      }\n    }\n    if (t_near >= t_far || t_far <= 0.0) {\n      return vec4<f32>(gamma_encode(bg), 1.0);\n    }\n  }\n\n  let t_start = max(t_near, 0.0);\n  let ag      = atlas_ag(mb);\n  let ash     = atlas_ash(mb);\n  let sb_sh   = select(select(select(3u, 2u, pt_dim <= 64u), 1u, pt_dim <= 32u), 0u, pt_dim <= 16u);\n  let sb_shv  = vec3<u32>(sb_sh);\n  let sb_vsh  = vec3<u32>(sb_sh + 3u);\n  let sb_vox  = f32(8u << sb_sh);\n  let sb_brks = i32(1u << sb_sh);\n\n  // =========================================================================\n  // MODE 0: CRISP SHADED VOXEL CUBES (Exact 3-Level SuperBlock->Brick->Voxel DDA)\n  // =========================================================================\n  if (u.u2.x < 0.5) {\n    let vox_iso  = u.u2.y;\n    let edge_str = u.u2.z;\n    let ao_str   = u.u2.w;\n    let step_i   = vec3<i32>(select(-1, 1, rd.x >= 0.0), select(-1, 1, rd.y >= 0.0), select(-1, 1, rd.z >= 0.0));\n    let step_f   = vec3<f32>(step_i);\n    let t_del_v  = abs(inv_rd);\n    let t_del_b  = t_del_v * 8.0;\n\n    let p0      = clamp(ro + rd * (t_start + 1e-3), vec3<f32>(0.001), vec3<f32>(gn - 0.001));\n    var bc      = clamp(vec3<i32>(floor(p0 * 0.125)), vec3<i32>(0), vec3<i32>(pt_i - 1));\n    let next_b  = vec3<f32>(bc + select(vec3<i32>(0), vec3<i32>(1), rd >= vec3<f32>(0.0))) * 8.0;\n    var t_max_b = max(vec3<f32>(t_start), t_start + (next_b - p0) * inv_rd);\n    var t_cur   = t_start;\n    var cur_n   = select(-rd, entry_n, t_near > 0.0);\n\n    for (var b_it = 0u; b_it < 256u; b_it = b_it + 1u) {\n      if (t_cur >= t_far || bc.x < 0 || bc.x >= pt_i || bc.y < 0 || bc.y >= pt_i || bc.z < 0 || bc.z >= pt_i) {\n        break;\n      }\n\n      // Mip-3 Super-Brick Empty-Space Leap (jumps 16..64 voxels in 1 cycle!)\n      if (sb_sh > 0u) {\n        let mc = bc >> sb_shv;\n        if (textureLoad(vol_tex, mc, 3).w < vox_iso) {\n          let sb_lo  = vec3<f32>(mc << sb_vsh);\n          let sb_hi  = sb_lo + vec3<f32>(sb_vox);\n          let sb_far = select(sb_lo, sb_hi, rd >= vec3<f32>(0.0));\n          let t_sb   = (sb_far - ro) * inv_rd;\n          var ax     = 2;\n          if (t_sb.x <= t_sb.y && t_sb.x <= t_sb.z) {\n            t_cur = t_sb.x;\n            cur_n = vec3<f32>(-step_f.x, 0.0, 0.0);\n            ax    = 0;\n          } else if (t_sb.y <= t_sb.z) {\n            t_cur = t_sb.y;\n            cur_n = vec3<f32>(0.0, -step_f.y, 0.0);\n            ax    = 1;\n          } else {\n            t_cur = t_sb.z;\n            cur_n = vec3<f32>(0.0, 0.0, -step_f.z);\n          }\n          if (t_cur >= t_far) { break; }\n          let p_ex  = ro + rd * t_cur;\n          let mc_lo = mc * sb_brks;\n          let mc_hi = mc_lo + vec3<i32>(sb_brks - 1);\n          bc = clamp(vec3<i32>(floor(p_ex * 0.125)), mc_lo, mc_hi);\n          if (ax == 0) {\n            bc.x = select(mc_lo.x - 1, mc_lo.x + sb_brks, step_i.x > 0);\n          } else if (ax == 1) {\n            bc.y = select(mc_lo.y - 1, mc_lo.y + sb_brks, step_i.y > 0);\n          } else {\n            bc.z = select(mc_lo.z - 1, mc_lo.z + sb_brks, step_i.z > 0);\n          }\n          if (bc.x < 0 || bc.x >= pt_i || bc.y < 0 || bc.y >= pt_i || bc.z < 0 || bc.z >= pt_i) {\n            break;\n          }\n          let nb_f = vec3<f32>(bc + select(vec3<i32>(0), vec3<i32>(1), rd >= vec3<f32>(0.0))) * 8.0;\n          t_max_b  = max(vec3<f32>(t_cur), (nb_f - ro) * inv_rd);\n          continue;\n        }\n      }\n\n      let t_exit_b = min(t_far, min(min(t_max_b.x, t_max_b.y), t_max_b.z));\n      let slot     = textureLoad(page_tex, bc, 0).x;\n\n      if (slot < mb && t_cur < t_exit_b) {\n        let ab_ori = vec3<i32>(\n          i32(slot & (ag - 1u)) * 10,\n          i32((slot >> ash) & (ag - 1u)) * 10,\n          i32(slot >> (ash * 2u)) * 10\n        );\n        let b_min   = vec3<f32>(bc * 8);\n        let p_in    = clamp(ro + rd * (t_cur + 1e-3) - b_min, vec3<f32>(0.0005), vec3<f32>(7.9995));\n        var lv      = clamp(vec3<i32>(floor(p_in)), vec3<i32>(0), vec3<i32>(7));\n        let next_v  = vec3<f32>(lv + select(vec3<i32>(0), vec3<i32>(1), rd >= vec3<f32>(0.0)));\n        var t_max_v = max(vec3<f32>(t_cur), t_cur + (b_min + next_v - (ro + rd * t_cur)) * inv_rd);\n        var t_v     = t_cur;\n        var v_n     = cur_n;\n\n        for (var v_it = 0u; v_it < 26u; v_it = v_it + 1u) {\n          if (t_v >= t_exit_b || lv.x < 0 || lv.x > 7 || lv.y < 0 || lv.y > 7 || lv.z < 0 || lv.z > 7) {\n            break;\n          }\n          let ab_vox = ab_ori + lv + vec3<i32>(1);\n          let vox    = unpack_atlas_texel(textureLoad(atlas_tex, ab_vox, 0));\n          if (vox.w >= vox_iso) {\n            let hit_p   = ro + rd * t_v;\n            let vox_min = b_min + vec3<f32>(lv);\n            let aob     = eval_voxel_ao_and_bevel(ab_vox, hit_p, vox_min, v_n, vox_iso, ao_str, edge_str);\n            let ao      = aob.x;\n            let bevel   = aob.y;\n\n            let ls      = eval_light_rig(hit_p, gn, u.u3.x, time_s, u.u7.xyz);\n            let sh      = eval_mip_shadow(hit_p + v_n * 0.65, ls.dir, ls.max_dist, gn, inv_gn, wall_mode, u.u3.z);\n            let ndl     = max(0.0, dot(v_n, ls.dir));\n            let sky_hemi = 0.55 + 0.45 * v_n.y;\n            let amb     = u.u11.w * (0.65 + 0.55 * sky_hemi) * ao;\n            let diff    = ndl * sh * u.u3.y * ls.att * (0.35 + 0.65 * ao);\n\n            let h_vec   = normalize(ls.dir - rd);\n            let spec    = pow(max(0.0, dot(v_n, h_vec)), 28.0) * sh * u.u3.y * 0.36 * ao;\n            let rim     = pow(clamp(1.0 - abs(dot(v_n, rd)), 0.0, 1.0), 3.0) * 0.16 * ao;\n\n            let hot     = clamp((vox.w - 0.85) * 0.65, 0.0, 1.25) * u.u3.w;\n            let base_c  = max(vec3<f32>(0.02), vox.xyz);\n            var col     = base_c * (amb + ls.col * diff)\n                        + ls.col * spec\n                        + base_c * (u.u3.w * 0.28 + hot)\n                        + vec3<f32>(0.45, 0.82, 1.0) * rim;\n            // Crisp dark-edge / bright-chamfer bevel accent on voxel edges\n            col = mix(col, col * 0.36 + base_c * 0.18, clamp(bevel, 0.0, 0.85));\n\n            // Subtle depth aerial perspective across large 512^3+ cathedrals\n            let fog = clamp((t_v - t_start) / (gn * 2.1), 0.0, 0.42);\n            col = mix(col, bg, fog * 0.55);\n            return vec4<f32>(gamma_encode(col), 1.0);\n          }\n\n          if (t_max_v.x <= t_max_v.y && t_max_v.x <= t_max_v.z) {\n            t_v       = t_max_v.x;\n            t_max_v.x = t_max_v.x + t_del_v.x;\n            lv.x      = lv.x + step_i.x;\n            v_n       = vec3<f32>(-step_f.x, 0.0, 0.0);\n          } else if (t_max_v.y <= t_max_v.z) {\n            t_v       = t_max_v.y;\n            t_max_v.y = t_max_v.y + t_del_v.y;\n            lv.y      = lv.y + step_i.y;\n            v_n       = vec3<f32>(0.0, -step_f.y, 0.0);\n          } else {\n            t_v       = t_max_v.z;\n            t_max_v.z = t_max_v.z + t_del_v.z;\n            lv.z      = lv.z + step_i.z;\n            v_n       = vec3<f32>(0.0, 0.0, -step_f.z);\n          }\n        }\n      }\n\n      if (t_max_b.x <= t_max_b.y && t_max_b.x <= t_max_b.z) {\n        t_cur     = t_max_b.x;\n        t_max_b.x = t_max_b.x + t_del_b.x;\n        bc.x      = bc.x + step_i.x;\n        cur_n     = vec3<f32>(-step_f.x, 0.0, 0.0);\n      } else if (t_max_b.y <= t_max_b.z) {\n        t_cur     = t_max_b.y;\n        t_max_b.y = t_max_b.y + t_del_b.y;\n        bc.y      = bc.y + step_i.y;\n        cur_n     = vec3<f32>(0.0, -step_f.y, 0.0);\n      } else {\n        t_cur     = t_max_b.z;\n        t_max_b.z = t_max_b.z + t_del_b.z;\n        bc.z      = bc.z + step_i.z;\n        cur_n     = vec3<f32>(0.0, 0.0, -step_f.z);\n      }\n    }\n\n    return vec4<f32>(gamma_encode(bg), 1.0);\n  }\n\n  // =========================================================================\n  // MODE 1: CONFOCAL VOLUMETRIC CLOUD (Beer-Lambert + Empty-Brick Skip + Rays)\n  // =========================================================================\n  let az       = max(1u, mb >> (ash * 2u));\n  let a_dim    = vec3<f32>(f32(ag * 10u), f32(ag * 10u), f32(az * 10u));\n  let dt_fine  = clamp(gn * (1.0 / 192.0), 0.45, 2.2);\n  let dens_k   = u.u11.y * 1.45;\n  let ray_k    = u.u11.z;\n  let px_hash  = pcg_hash((u32(in.pos.x) * 1973u) ^ (u32(in.pos.y) * 9277u));\n  let jit      = rand01(px_hash);\n\n  var t     = t_start + jit * dt_fine;\n  var acc   = vec3<f32>(0.0);\n  var trans = 1.0;\n\n  for (var iter = 0u; iter < 320u; iter = iter + 1u) {\n    if (t >= t_far || trans < 0.012) { break; }\n    let p  = ro + rd * t;\n    let bc = clamp(vec3<i32>(floor(p * 0.125)), vec3<i32>(0), vec3<i32>(pt_i - 1));\n\n    if (sb_sh > 0u) {\n      let mc1 = bc >> sb_shv;\n      if (textureLoad(vol_tex, mc1, 3).w <= 0.015) {\n        let sb_lo = vec3<f32>(mc1 << sb_vsh);\n        let sb_hi = sb_lo + vec3<f32>(sb_vox);\n        let tb_s  = max((sb_lo - ro) * inv_rd, (sb_hi - ro) * inv_rd);\n        let t_nx  = max(t + dt_fine, min(t_far, min(min(tb_s.x, tb_s.y), tb_s.z)) + 0.05);\n        if (ray_k > 0.02) {\n          let mid_p = ro + rd * (0.5 * (t + t_nx));\n          let ls    = eval_light_rig(mid_p, gn, u.u3.x, time_s, u.u7.xyz);\n          let sh    = eval_mip_shadow(mid_p, ls.dir, ls.max_dist, gn, inv_gn, wall_mode, u.u3.z);\n          let phase = 0.25 + 0.75 * pow(max(0.0, dot(rd, -ls.dir)), 4.0);\n          acc = acc + trans * ls.col * (sh * phase * ray_k * 0.0022 * (t_nx - t));\n        }\n        t = t_nx;\n        continue;\n      }\n    }\n\n    let sl = textureLoad(page_tex, bc, 0).x;\n\n    if (sl >= mb) {\n      // Empty 8^3 brick: jump straight to brick exit + optional Tyndall god-ray scatter!\n      let b_lo  = vec3<f32>(bc * 8);\n      let b_hi  = b_lo + vec3<f32>(8.0);\n      let tb    = max((b_lo - ro) * inv_rd, (b_hi - ro) * inv_rd);\n      let t_nxt = max(t + dt_fine, min(t_far, min(min(tb.x, tb.y), tb.z)) + 0.05);\n      if (ray_k > 0.02) {\n        let mid_p = ro + rd * (0.5 * (t + t_nxt));\n        let ls    = eval_light_rig(mid_p, gn, u.u3.x, time_s, u.u7.xyz);\n        let sh    = eval_mip_shadow(mid_p, ls.dir, ls.max_dist, gn, inv_gn, wall_mode, u.u3.z);\n        let phase = 0.25 + 0.75 * pow(max(0.0, dot(rd, -ls.dir)), 4.0);\n        acc = acc + trans * ls.col * (sh * phase * ray_k * 0.0022 * (t_nxt - t));\n      }\n      t = t_nxt;\n      continue;\n    }\n\n    let ab    = vec3<f32>(f32(sl & (ag - 1u)), f32((sl >> ash) & (ag - 1u)), f32(sl >> (ash * 2u)));\n    let loc_p = (p - vec3<f32>(bc * 8)) + vec3<f32>(1.0);\n    let a_uvw = (ab * 10.0 + loc_p) / a_dim;\n    let samp  = unpack_atlas_texel(max(vec4<f32>(0.0), textureSampleLevel(atlas_tex, atlas_samp, a_uvw, 0.0)));\n\n    if (samp.w > 0.015) {\n      let ls  = eval_light_rig(p, gn, u.u3.x, time_s, u.u7.xyz);\n      let sh  = eval_mip_shadow(p, ls.dir, ls.max_dist, gn, inv_gn, wall_mode, u.u3.z);\n      let gh  = 1.1 / a_dim;\n      let gx  = (textureSampleLevel(atlas_tex, atlas_samp, a_uvw + vec3<f32>(gh.x, 0.0, 0.0), 0.0).w\n               - textureSampleLevel(atlas_tex, atlas_samp, a_uvw - vec3<f32>(gh.x, 0.0, 0.0), 0.0).w) * 4.0;\n      let gy  = (textureSampleLevel(atlas_tex, atlas_samp, a_uvw + vec3<f32>(0.0, gh.y, 0.0), 0.0).w\n               - textureSampleLevel(atlas_tex, atlas_samp, a_uvw - vec3<f32>(0.0, gh.y, 0.0), 0.0).w) * 4.0;\n      let gz  = (textureSampleLevel(atlas_tex, atlas_samp, a_uvw + vec3<f32>(0.0, 0.0, gh.z), 0.0).w\n               - textureSampleLevel(atlas_tex, atlas_samp, a_uvw - vec3<f32>(0.0, 0.0, gh.z), 0.0).w) * 4.0;\n      let gl  = length(vec3<f32>(gx, gy, gz));\n      var shade = u.u11.w + 0.65 * sh * u.u3.y * ls.att;\n      var spec  = 0.0;\n      if (gl > 0.01) {\n        let vn  = -vec3<f32>(gx, gy, gz) / gl;\n        let ndl = 0.35 + 0.65 * max(0.0, dot(vn, ls.dir));\n        shade   = u.u11.w + ndl * sh * u.u3.y * ls.att;\n        let hv  = normalize(ls.dir - rd);\n        spec    = pow(max(0.0, dot(vn, hv)), 20.0) * sh * 0.45;\n      }\n      let alpha = 1.0 - exp(-samp.w * dens_k * dt_fine * 0.45);\n      let emit  = samp.xyz * (shade + u.u3.w * (0.45 + 0.45 * samp.w)) + ls.col * spec;\n      acc   = acc + trans * alpha * emit;\n      trans = trans * (1.0 - alpha);\n    }\n\n    t = t + dt_fine;\n  }\n\n  let final_col = acc + trans * bg;\n  return vec4<f32>(gamma_encode(final_col), 1.0);\n}\n";
    String *_9_ref = &_9;
    String _10 = String_copy(_9_ref);
    ((String*)_11.data)[1] = _10;
    Array__String* _12 = &_11; // ref
    String _13 = String_concat(_12);
    Array_delete__String(_11);
    return _13;
}

uint8_t String__Lambda_ascii_MINUS_to_MINUS_lower_14_env(uint8_t c) {
    uint8_t _13 = tolower(c);
    return _13;
}

uint8_t String__Lambda_ascii_MINUS_to_MINUS_upper_14_env(uint8_t c) {
    uint8_t _13 = toupper(c);
    return _13;
}

bool String__Lambda_words_14_env(String* s) {
    bool _12 = String_empty_QMARK_(s);
    bool _13 = not(_12);
    return _13;
}

bool String_allocated_QMARK_(String* s) {
    CChar* _8 = String_cstr(s);
    bool _9 = null_QMARK___CChar(_8);
    bool _10 = not(_9);
    return _10;
}

bool String_alpha_QMARK_(String* s) {
    static String _5 = "^[\\u\\l]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

bool String_alphanum_QMARK_(String* s) {
    static String _5 = "^[\\w]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

String String_ascii_MINUS_to_MINUS_lower(String* s) {
    // This lambda captures 0 variables: 
    Lambda _14 = {
      .callback = (void*)String__Lambda_ascii_MINUS_to_MINUS_lower_14_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _15 = &_14; // ref
    Array__uint8_t _18 = String_to_MINUS_bytes(s);
    Array__uint8_t _19 = Array_endo_MINUS_map__uint8_t(_15, _18);
    Array__uint8_t* _20 = &_19; // ref
    String _21 = String_from_MINUS_bytes(_20);
    Array_delete__uint8_t(_19);
    Function_delete__uint8_t_uint8_t(_14);
    return _21;
}

String String_ascii_MINUS_to_MINUS_upper(String* s) {
    // This lambda captures 0 variables: 
    Lambda _14 = {
      .callback = (void*)String__Lambda_ascii_MINUS_to_MINUS_upper_14_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _15 = &_14; // ref
    Array__uint8_t _18 = String_to_MINUS_bytes(s);
    Array__uint8_t _19 = Array_endo_MINUS_map__uint8_t(_15, _18);
    Array__uint8_t* _20 = &_19; // ref
    String _21 = String_from_MINUS_bytes(_20);
    Array_delete__uint8_t(_19);
    Function_delete__uint8_t_uint8_t(_14);
    return _21;
}

String String_chomp(String* s) {
    static String _5 = "\\r$";
    String *_5_ref = &_5;
    static String _8 = "\\n$";
    String *_8_ref = &_8;
    static String _10 = "";
    String *_10_ref = &_10;
    String _12 = Pattern_substitute(_8_ref, s, _10_ref, 1);
    String* _13 = &_12; // ref
    static String _14 = "";
    String *_14_ref = &_14;
    String _16 = Pattern_substitute(_5_ref, _13, _14_ref, 1);
    String_delete(_12);
    return _16;
}

String String_collapse_MINUS_whitespace(String* s) {
    static String _5 = "\\s+";
    String *_5_ref = &_5;
    static String _7 = " ";
    String *_7_ref = &_7;
    String _9 = Pattern_substitute(_5_ref, s, _7_ref, -1);
    return _9;
}

String String_concat(Array__String* strings) {
    String _70;
    /* let */ {
        int j = 0;
        int _10 = Array_length__String(strings);
        int lstrings = _10;
        int _15 = String_sum_MINUS_length(strings);
        String _17 = String_allocate(_15, 32/*' '*/);
        String result = _17;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, lstrings);
            bool _1000006 = _1000008;
            while (_1000006) {
                /* let */ {
                    String* _35 = Array_unsafe_MINUS_nth__String(strings, i);
                    String* str = _35;
                    int _39 = String_length(str);
                    int len = _39;
                    String* _45 = &result; // ref
                    String_string_MINUS_set_MINUS_at_BANG_(_45, j, str);
                    int _54 = Int__PLUS_(j, len);
                    j = _54;  // Int = Int
                }
                int _1000016 = Int__PLUS_(i, 1);
                i = _1000016;  // Int = Int
                bool _1000008 = Int__LT_(i, lstrings);
                _1000006 = _1000008;
            }
        }
        String _69 = result;
        _70 = _69;
    }
    return _70;
}

bool String_contains_MINUS_string_QMARK_(String* s, String* needle) {
    int _9 = String_index_MINUS_of_MINUS_string(s, needle);
    bool _11 = Int__GT_(_9, -1);
    return _11;
}

bool String_contains_QMARK_(String* s, Char c) {
    int _9 = String_index_MINUS_of(s, c);
    bool _11 = Int__GT_(_9, -1);
    return _11;
}

int String_count_MINUS_char(String* s, Char c) {
    int _54;
    /* let */ {
        int n = 0;
        /* let */ {
            int i = 0;
            int _19 = String_length(s);
            bool _1000008 = Int__LT_(i, _19);
            bool _1000006 = _1000008;
            while (_1000006) {
                Char _28 = String_char_MINUS_at(s, i);
                bool _29 = Char__EQ_(c, _28);
                if (_29) {
                    int _35 = Int_inc(n);
                    n = _35;  // Int = Int
                } else {
                    /* () */
                }
                int _1000017 = Int__PLUS_(i, 1);
                i = _1000017;  // Int = Int
                int _19 = String_length(s);
                bool _1000008 = Int__LT_(i, _19);
                _1000006 = _1000008;
            }
        }
        int _53 = n;
        _54 = _53;
    }
    return _54;
}

bool String_empty_QMARK_(String* s) {
    int _7 = String_length(s);
    bool _9 = Int__EQ_(_7, 0);
    return _9;
}

bool String_ends_MINUS_with_QMARK_(String* s, String* sub) {
    bool _38;
    /* let */ {
        int _9 = String_length(s);
        int ls = _9;
        int _13 = String_length(sub);
        int lsub = _13;
        bool _37;
        bool _19 = _GT__EQ___int(ls, lsub);
        if (_19) {
            int _29 = Int__MINUS_(ls, lsub);
            String _30 = String_suffix(s, _29);
            String* _31 = &_30; // ref
            bool _32 = String__EQ_(sub, _31);
            bool _33 = _32;
            String_delete(_30);
            _37 = _33;
        } else {
            bool _36 = false;
            _37 = _36;
        }
        _38 = _37;
    }
    return _38;
}

int String_hash(String* k) {
    int _50;
    /* let */ {
        int h = 5381;
        /* let */ {
            int x = 0;
            int _18 = String_length(k);
            bool _1000008 = Int__LT_(x, _18);
            bool _1000006 = _1000008;
            while (_1000006) {
                int _27 = Int__MUL_(h, 33);
                Char _32 = String_char_MINUS_at(k, x);
                int _33 = Char_to_MINUS_int(_32);
                int _34 = Int__PLUS_(_27, _33);
                h = _34;  // Int = Int
                int _1000014 = Int__PLUS_(x, 1);
                x = _1000014;  // Int = Int
                int _18 = String_length(k);
                bool _1000008 = Int__LT_(x, _18);
                _1000006 = _1000008;
            }
        }
        int _48 = Int_abs(h);
        int _49 = _48;
        _50 = _49;
    }
    return _50;
}

Char String_head(String* s) {
    Char _7 = String_char_MINUS_at(s, 0);
    return _7;
}

bool String_hex_QMARK_(String* s) {
    static String _5 = "^[\\x]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

bool String_in_QMARK_(String* s, String* sub) {
    Pattern _9 = Pattern_init(sub);
    Pattern* _10 = &_9; // ref
    bool _12 = Pattern_matches_QMARK_(_10, s);
    Pattern_delete(_9);
    return _12;
}

int String_index_MINUS_of(String* s, Char c) {
    Array _9 = { .len = 1, .capacity = 1, .data = CARP_MALLOC(sizeof(Char) * 1) };
    ((Char*)_9.data)[0] = c;
    Array__Char* _10 = &_9; // ref
    int _12 = String_index_MINUS_of_MINUS_any_MINUS_from(s, _10, -1);
    Array_delete__Char(_9);
    return _12;
}

int String_index_MINUS_of_MINUS_from(String* s, Char c, int i) {
    Array _10 = { .len = 1, .capacity = 1, .data = CARP_MALLOC(sizeof(Char) * 1) };
    ((Char*)_10.data)[0] = c;
    Array__Char* _11 = &_10; // ref
    int _13 = String_index_MINUS_of_MINUS_any_MINUS_from(s, _11, i);
    Array_delete__Char(_10);
    return _13;
}

String String_join(String* sep, Array__String* strings) {
    String _116;
    /* let */ {
        int j = 0;
        int _11 = Array_length__String(strings);
        int lstrings = _11;
        int _18 = Int__MINUS_(lstrings, 1);
        int _19 = max__int(0, _18);
        int num_MINUS_seps = _19;
        int _23 = String_length(sep);
        int sep_MINUS_length = _23;
        int _28 = Int__MUL_(num_MINUS_seps, sep_MINUS_length);
        int seps_MINUS_size = _28;
        int _35 = String_sum_MINUS_length(strings);
        int _36 = Int__PLUS_(seps_MINUS_size, _35);
        String _38 = String_allocate(_36, 32/*' '*/);
        String result = _38;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, lstrings);
            bool _1000006 = _1000008;
            while (_1000006) {
                /* let */ {
                    String* _56 = Array_unsafe_MINUS_nth__String(strings, i);
                    String* str = _56;
                    int _60 = String_length(str);
                    int len = _60;
                    bool _67 = Int__GT_(i, 0);
                    if (_67) {
                        String* _72 = &result; // ref
                        String_string_MINUS_set_MINUS_at_BANG_(_72, j, sep);
                        int _81 = Int__PLUS_(j, sep_MINUS_length);
                        j = _81;  // Int = Int
                    } else {
                        /* () */
                    }
                    String* _91 = &result; // ref
                    String_string_MINUS_set_MINUS_at_BANG_(_91, j, str);
                    int _100 = Int__PLUS_(j, len);
                    j = _100;  // Int = Int
                }
                int _1000020 = Int__PLUS_(i, 1);
                i = _1000020;  // Int = Int
                bool _1000008 = Int__LT_(i, lstrings);
                _1000006 = _1000008;
            }
        }
        String _115 = result;
        _116 = _115;
    }
    return _116;
}

String String_join_MINUS_with_MINUS_char(Char sep, Array__String* strings) {
    String _107;
    /* let */ {
        int j = 0;
        int _11 = Array_length__String(strings);
        int lstrings = _11;
        int _18 = Int__MINUS_(lstrings, 1);
        int _19 = max__int(0, _18);
        int sep_MINUS_length = _19;
        int _26 = String_sum_MINUS_length(strings);
        int _27 = Int__PLUS_(sep_MINUS_length, _26);
        String _29 = String_allocate(_27, 32/*' '*/);
        String result = _29;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, lstrings);
            bool _1000006 = _1000008;
            while (_1000006) {
                /* let */ {
                    String* _47 = Array_unsafe_MINUS_nth__String(strings, i);
                    String* str = _47;
                    int _51 = String_length(str);
                    int len = _51;
                    bool _58 = Int__GT_(i, 0);
                    if (_58) {
                        String* _63 = &result; // ref
                        String_string_MINUS_set_BANG_(_63, j, sep);
                        int _72 = Int__PLUS_(j, 1);
                        j = _72;  // Int = Int
                    } else {
                        /* () */
                    }
                    String* _82 = &result; // ref
                    String_string_MINUS_set_MINUS_at_BANG_(_82, j, str);
                    int _91 = Int__PLUS_(j, len);
                    j = _91;  // Int = Int
                }
                int _1000020 = Int__PLUS_(i, 1);
                i = _1000020;  // Int = Int
                bool _1000008 = Int__LT_(i, lstrings);
                _1000006 = _1000008;
            }
        }
        String _106 = result;
        _107 = _106;
    }
    return _107;
}

Array__String String_lines(String* s) {
    Array _8 = { .len = 1, .capacity = 1, .data = CARP_MALLOC(sizeof(Char) * 1) };
    ((Char*)_8.data)[0] = '\n';
    Array__Char* _9 = &_8; // ref
    Array__String _10 = String_split_MINUS_by(s, _9);
    Array_delete__Char(_8);
    return _10;
}

bool String_lower_QMARK_(String* s) {
    static String _5 = "^[\\l\\s\\p]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

bool String_num_QMARK_(String* s) {
    static String _5 = "^[0-9]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

String String_pad_MINUS_left(int len, Char pad, String* s) {
    String _33;
    /* let */ {
        int _14 = String_length(s);
        int _15 = Int__MINUS_(len, _14);
        int _16 = max__int(0, _15);
        int x = _16;
        Char* _26 = &pad; // ref
        Array__Char _27 = Array_replicate__Char(x, _26);
        Array__Char* _28 = &_27; // ref
        String _29 = String_from_MINUS_chars(_28);
        String* _30 = &_29; // ref
        String _32 = String_append(_30, s);
        _33 = _32;
        Array_delete__Char(_27);
        String_delete(_29);
    }
    return _33;
}

String String_pad_MINUS_right(int len, Char pad, String* s) {
    String _33;
    /* let */ {
        int _14 = String_length(s);
        int _15 = Int__MINUS_(len, _14);
        int _16 = max__int(0, _15);
        int x = _16;
        Char* _27 = &pad; // ref
        Array__Char _28 = Array_replicate__Char(x, _27);
        Array__Char* _29 = &_28; // ref
        String _30 = String_from_MINUS_chars(_29);
        String* _31 = &_30; // ref
        String _32 = String_append(s, _31);
        _33 = _32;
        Array_delete__Char(_28);
        String_delete(_30);
    }
    return _33;
}

String String_prefix(String* s, int a) {
    Array__Char _11 = String_chars(s);
    Array__Char* _12 = &_11; // ref
    Array__Char _14 = Array_prefix__Array__Char(_12, a);
    Array__Char* _15 = &_14; // ref
    String _16 = String_from_MINUS_chars(_15);
    Array_delete__Char(_11);
    Array_delete__Char(_14);
    return _16;
}

String String_random_MINUS_sized(int n) {
    Lambda _9 = { .callback = (void*)Char_random, .env = NULL, .delete = NULL, .copy = NULL }; //Sym Char.random (LookupGlobal CarpLand AFunction)
    Lambda* _10 = &_9; // ref
    Array__Char _11 = Array_repeat__Char(n, _10);
    Array__Char* _12 = &_11; // ref
    String _13 = String_from_MINUS_chars(_12);
    Array_delete__Char(_11);
    return _13;
}

String String_repeat(int n, String* inpt) {
    String _52;
    /* let */ {
        int _9 = String_length(inpt);
        int l = _9;
        int _15 = Int__MUL_(n, l);
        String _17 = String_allocate(_15, 48/*'0'*/);
        String str = _17;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, n);
            bool _1000006 = _1000008;
            while (_1000006) {
                String* _33 = &str; // ref
                int _37 = Int__MUL_(i, l);
                String_string_MINUS_set_MINUS_at_BANG_(_33, _37, inpt);
                int _1000013 = Int__PLUS_(i, 1);
                i = _1000013;  // Int = Int
                bool _1000008 = Int__LT_(i, n);
                _1000006 = _1000008;
            }
        }
        String _51 = str;
        _52 = _51;
    }
    return _52;
}

String String_reverse(String* s) {
    Array__Char _9 = String_chars(s);
    Array__Char _10 = Array_reverse__Char(_9);
    Array__Char* _11 = &_10; // ref
    String _12 = String_from_MINUS_chars(_11);
    Array_delete__Char(_10);
    return _12;
}

String String_slice(String* s, int a, int b) {
    Array__Char _12 = String_chars(s);
    Array__Char* _13 = &_12; // ref
    Array__Char _16 = Array_slice__Char(_13, a, b);
    Array__Char* _17 = &_16; // ref
    String _18 = String_from_MINUS_chars(_17);
    Array_delete__Char(_12);
    Array_delete__Char(_16);
    return _18;
}

Array__String String_split_MINUS_by(String* s, Array__Char* separators) {
    Array__String _62;
    /* let */ {
        Array _7 = { .len = 0, .capacity = 0, .data = CARP_MALLOC(sizeof(String) * 0) };
        Array__String result = _7;
        int start = 0;
        int _15 = String_index_MINUS_of_MINUS_any_MINUS_from(s, separators, -1);
        int idx = _15;
        bool _22 = _DIV__EQ___int(idx, -1);
        bool _50 = _22;
        while (_50) {
            String _32 = String_byte_MINUS_slice(s, start, idx);
            Array__String _33 = Array_push_MINUS_back__String(result, _32);
            result = _33;  // (Array String) = (Array String)
            int _39 = Int_inc(idx);
            start = _39;  // Int = Int
            int _47 = String_index_MINUS_of_MINUS_any_MINUS_from(s, separators, idx);
            idx = _47;  // Int = Int
            bool _22 = _DIV__EQ___int(idx, -1);
            _50 = _22;
        }
        int _58 = String_length(s);
        String _59 = String_byte_MINUS_slice(s, start, _58);
        Array__String _60 = Array_push_MINUS_back__String(result, _59);
        Array__String _61 = _60;
        _62 = _61;
    }
    return _62;
}

bool String_starts_MINUS_with_QMARK_(String* s, String* sub) {
    bool _33;
    /* let */ {
        int _9 = String_length(sub);
        int ls = _9;
        bool _32;
        int _15 = String_length(s);
        bool _17 = _GT__EQ___int(_15, ls);
        if (_17) {
            String _25 = String_prefix(s, ls);
            String* _26 = &_25; // ref
            bool _27 = String__EQ_(sub, _26);
            bool _28 = _27;
            String_delete(_25);
            _32 = _28;
        } else {
            bool _31 = false;
            _32 = _31;
        }
        _33 = _32;
    }
    return _33;
}

String String_suffix(String* s, int b) {
    Array__Char _11 = String_chars(s);
    Array__Char* _12 = &_11; // ref
    Array__Char _14 = Array_suffix__Char(_12, b);
    Array__Char* _15 = &_14; // ref
    String _16 = String_from_MINUS_chars(_15);
    Array_delete__Char(_11);
    Array_delete__Char(_14);
    return _16;
}

int String_sum_MINUS_length(Array__String* strings) {
    int _47;
    /* let */ {
        int sum = 0;
        int _10 = Array_length__String(strings);
        int lstrings = _10;
        /* let */ {
            int i = 0;
            bool _1000008 = Int__LT_(i, lstrings);
            bool _1000006 = _1000008;
            while (_1000006) {
                String* _31 = Array_unsafe_MINUS_nth__String(strings, i);
                int _32 = String_length(_31);
                int _33 = Int__PLUS_(sum, _32);
                sum = _33;  // Int = Int
                int _1000014 = Int__PLUS_(i, 1);
                i = _1000014;  // Int = Int
                bool _1000008 = Int__LT_(i, lstrings);
                _1000006 = _1000008;
            }
        }
        int _46 = sum;
        _47 = _46;
    }
    return _47;
}

String String_trim(String* s) {
    String _8 = String_trim_MINUS_right(s);
    String* _9 = &_8; // ref
    String _10 = String_trim_MINUS_left(_9);
    String_delete(_8);
    return _10;
}

String String_trim_MINUS_left(String* s) {
    static String _5 = "^\\s+";
    String *_5_ref = &_5;
    static String _7 = "";
    String *_7_ref = &_7;
    String _9 = Pattern_substitute(_5_ref, s, _7_ref, 1);
    return _9;
}

String String_trim_MINUS_right(String* s) {
    static String _5 = "\\s+$";
    String *_5_ref = &_5;
    static String _7 = "";
    String *_7_ref = &_7;
    String _9 = Pattern_substitute(_5_ref, s, _7_ref, 1);
    return _9;
}

bool String_upper_QMARK_(String* s) {
    static String _5 = "^[\\u\\s\\p]*$";
    String *_5_ref = &_5;
    bool _7 = Pattern_matches_QMARK_(_5_ref, s);
    return _7;
}

Array__String String_words(String* s) {
    // This lambda captures 0 variables: 
    Lambda _14 = {
      .callback = (void*)String__Lambda_words_14_env,
      .env = NULL,
      .delete = (void*)NULL,
      .copy = (void*)NULL
    };
    Lambda* _15 = &_14; // ref
    Array _22 = { .len = 3, .capacity = 3, .data = CARP_MALLOC(sizeof(Char) * 3) };
    ((Char*)_22.data)[0] = '\t';
    ((Char*)_22.data)[1] = 32/*' '*/;
    ((Char*)_22.data)[2] = '\n';
    Array__Char* _23 = &_22; // ref
    Array__String _24 = String_split_MINUS_by(s, _23);
    Array__String _25 = Array_endo_MINUS_filter__String(_15, _24);
    Array_delete__Char(_22);
    Function_delete__String_MUL__bool(_14);
    return _25;
}

String String_zero() {
    static String _4 = "";
    String *_4_ref = &_4;
    String _5 = String_copy(_4_ref);
    return _5;
}

bool StringCopy__LT_(String a, String b) {
    String* _8 = &a; // ref
    String* _11 = &b; // ref
    bool _12 = String__LT_(_8, _11);
    String_delete(a);
    String_delete(b);
    return _12;
}

bool StringCopy__EQ_(String a, String b) {
    String* _8 = &a; // ref
    String* _11 = &b; // ref
    bool _12 = String__EQ_(_8, _11);
    String_delete(a);
    String_delete(b);
    return _12;
}

bool StringCopy__GT_(String a, String b) {
    String* _8 = &a; // ref
    String* _11 = &b; // ref
    bool _12 = String__GT_(_8, _11);
    String_delete(a);
    String_delete(b);
    return _12;
}

String StringCopy_prn(String s) {
    String _9 = s; // From the 'the' function.
    String* _10 = &_9; // ref
    String _11 = String_prn(_10);
    String_delete(_9);
    return _11;
}

String StringCopy_str(String s) {
    String _9 = s; // From the 'the' function.
    String* _10 = &_9; // ref
    String _11 = String_str(_10);
    String_delete(_9);
    return _11;
}

String System_error_MINUS_text() {
    String _5 = System_strerror(errno);
    return _5;
}

String System_strerror(int error_MINUS_no) {
    CChar* _7 = strerror(error_MINUS_no);
    String _8 = String_from_MINUS_cstr(_7);
    return _8;
}

Uint16 Uint16_blit(Uint16 x) {
    Uint16 _7 = x; // From the 'the' function.
    return _7;
}

int Uint16_hash(Uint16* k) {
    Uint16 _8 = Uint16_copy(k);
    Long _9 = Uint16_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Uint16_prn(Uint16 a) {
    String _6 = Uint16_str(a);
    return _6;
}

Uint16 Uint16_zero() {
    Uint16 _5 = Uint16_from_MINUS_long(0l);
    return _5;
}

bool Uint16Extra__EQ_(Uint16* a, Uint16* b) {
    Uint16 _8 = Uint16_copy(a);
    Uint16 _11 = Uint16_copy(b);
    bool _12 = Uint16__EQ_(_8, _11);
    return _12;
}

String Uint16Extra_prn(Uint16* a) {
    Uint16 _7 = Uint16_copy(a);
    String _8 = Uint16_prn(_7);
    return _8;
}

String Uint16Extra_str(Uint16* a) {
    Uint16 _7 = Uint16_copy(a);
    String _8 = Uint16_str(_7);
    return _8;
}

Uint32 Uint32_blit(Uint32 x) {
    Uint32 _7 = x; // From the 'the' function.
    return _7;
}

int Uint32_hash(Uint32* k) {
    Uint32 _8 = Uint32_copy(k);
    Long _9 = Uint32_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Uint32_prn(Uint32 a) {
    String _6 = Uint32_str(a);
    return _6;
}

Uint32 Uint32_zero() {
    Uint32 _5 = Uint32_from_MINUS_long(0l);
    return _5;
}

bool Uint32Extra__EQ_(Uint32* a, Uint32* b) {
    Uint32 _8 = Uint32_copy(a);
    Uint32 _11 = Uint32_copy(b);
    bool _12 = Uint32__EQ_(_8, _11);
    return _12;
}

String Uint32Extra_prn(Uint32* a) {
    Uint32 _7 = Uint32_copy(a);
    String _8 = Uint32_prn(_7);
    return _8;
}

String Uint32Extra_str(Uint32* a) {
    Uint32 _7 = Uint32_copy(a);
    String _8 = Uint32_str(_7);
    return _8;
}

Uint64 Uint64_blit(Uint64 x) {
    Uint64 _7 = x; // From the 'the' function.
    return _7;
}

int Uint64_hash(Uint64* k) {
    Uint64 _8 = Uint64_copy(k);
    Long _9 = Uint64_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Uint64_prn(Uint64 a) {
    String _6 = Uint64_str(a);
    return _6;
}

Uint64 Uint64_zero() {
    Uint64 _5 = Uint64_from_MINUS_long(0l);
    return _5;
}

bool Uint64Extra__EQ_(Uint64* a, Uint64* b) {
    Uint64 _8 = Uint64_copy(a);
    Uint64 _11 = Uint64_copy(b);
    bool _12 = Uint64__EQ_(_8, _11);
    return _12;
}

String Uint64Extra_prn(Uint64* a) {
    Uint64 _7 = Uint64_copy(a);
    String _8 = Uint64_prn(_7);
    return _8;
}

String Uint64Extra_str(Uint64* a) {
    Uint64 _7 = Uint64_copy(a);
    String _8 = Uint64_str(_7);
    return _8;
}

Uint8 Uint8_blit(Uint8 x) {
    Uint8 _7 = x; // From the 'the' function.
    return _7;
}

int Uint8_hash(Uint8* k) {
    Uint8 _8 = Uint8_copy(k);
    Long _9 = Uint8_to_MINUS_long(_8);
    int _10 = Long_to_MINUS_int(_9);
    return _10;
}

String Uint8_prn(Uint8 a) {
    String _6 = Uint8_str(a);
    return _6;
}

Uint8 Uint8_zero() {
    Uint8 _5 = Uint8_from_MINUS_long(0l);
    return _5;
}

bool Uint8Extra__EQ_(Uint8* a, Uint8* b) {
    Uint8 _8 = Uint8_copy(a);
    Uint8 _11 = Uint8_copy(b);
    bool _12 = Uint8__EQ_(_8, _11);
    return _12;
}

String Uint8Extra_prn(Uint8* a) {
    Uint8 _7 = Uint8_copy(a);
    String _8 = Uint8_prn(_7);
    return _8;
}

String Uint8Extra_str(Uint8* a) {
    Uint8 _7 = Uint8_copy(a);
    String _8 = Uint8_str(_7);
    return _8;
}

bool Unit__EQ_() {
    return true;
}

void Unit_copy() {
    /* () */
}

String Unit_prn() {
    static String _5 = "()";
    String *_5_ref = &_5;
    String _6 = String_copy(_5_ref);
    return _6;
}

void Unit_zero() {
    /* () */
}

bool UnitRef__EQ_() {
    return true;
}

float* WGPU_array_MINUS__GT_ptr(Array__float* arr) { return arr->data; }
WGPUBuffer* WGPU_buffer_MINUS_array_MINUS__GT_ptr(Array__WGPUBuffer* arr) { return arr->data; }
Uint64 WGPU_bytes_MINUS_for(int n) {
    int _9 = Int__MUL_(n, 4);
    Long _10 = Long_from_MINUS_int(_9);
    Uint64 _11 = Uint64_from_MINUS_long(_10);
    return _11;
}

Result__WGPUBindGroup_String WGPU_create_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUComputePipeline pipeline, Array__WGPUBuffer* bufs) {
    Result__WGPUBindGroup_String _35;
    /* let */ {
        WGPUBuffer* _13 = WGPU_buffer_MINUS_array_MINUS__GT_ptr(bufs);
        int _16 = Array_length__WGPUBuffer(bufs);
        WGPUBindGroup _17 = wgpu_create_bind_group(ctx, pipeline, _13, _16);
        WGPUBindGroup bg = _17;
        Result__WGPUBindGroup_String _34;
        bool _22 = wgpu_bindgroup_is_null(bg);
        if (_22) {
            String _26 = WGPU_get_MINUS_error();
            Result__WGPUBindGroup_String _27 = Result_Error__String_WGPUBindGroup(_26);
            Result__WGPUBindGroup_String _28 = _27;
            _34 = _28;
        } else {
            Result__WGPUBindGroup_String _32 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _33 = _32;
            _34 = _33;
        }
        _35 = _34;
    }
    return _35;
}

Result__WGPUBuffer_String WGPU_create_MINUS_buffer(WGPUContext* ctx, int n) {
    Result__WGPUBuffer_String _30;
    /* let */ {
        Uint64 _11 = WGPU_bytes_MINUS_for(n);
        WGPUBuffer _12 = wgpu_create_storage_buffer(ctx, _11);
        WGPUBuffer b = _12;
        Result__WGPUBuffer_String _29;
        bool _17 = wgpu_buffer_is_null(b);
        if (_17) {
            String _21 = WGPU_get_MINUS_error();
            Result__WGPUBuffer_String _22 = Result_Error__String_WGPUBuffer(_21);
            Result__WGPUBuffer_String _23 = _22;
            _29 = _23;
        } else {
            Result__WGPUBuffer_String _27 = Result_Success__WGPUBuffer_String(b);
            Result__WGPUBuffer_String _28 = _27;
            _29 = _28;
        }
        _30 = _29;
    }
    return _30;
}

Result__WGPUContext_MUL__String WGPU_create_MINUS_context() {
    Result__WGPUContext_MUL__String _24;
    /* let */ {
        WGPUContext* _6 = wgpu_context_create();
        WGPUContext* ctx = _6;
        Result__WGPUContext_MUL__String _23;
        bool _11 = null_QMARK___WGPUContext(ctx);
        if (_11) {
            String _15 = WGPU_get_MINUS_error();
            Result__WGPUContext_MUL__String _16 = Result_Error__String_WGPUContext_MUL_(_15);
            Result__WGPUContext_MUL__String _17 = _16;
            _23 = _17;
        } else {
            Result__WGPUContext_MUL__String _21 = Result_Success__WGPUContext_MUL__String(ctx);
            Result__WGPUContext_MUL__String _22 = _21;
            _23 = _22;
        }
        _24 = _23;
    }
    return _24;
}

Result__WGPUComputePipeline_String WGPU_create_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* entry) {
    Result__WGPUComputePipeline_String _34;
    /* let */ {
        CChar* _12 = String_cstr(wgsl);
        CChar* _15 = String_cstr(entry);
        WGPUComputePipeline _16 = wgpu_create_compute_pipeline(ctx, _12, _15);
        WGPUComputePipeline p = _16;
        Result__WGPUComputePipeline_String _33;
        bool _21 = wgpu_pipeline_is_null(p);
        if (_21) {
            String _25 = WGPU_get_MINUS_error();
            Result__WGPUComputePipeline_String _26 = Result_Error__String_WGPUComputePipeline(_25);
            Result__WGPUComputePipeline_String _27 = _26;
            _33 = _27;
        } else {
            Result__WGPUComputePipeline_String _31 = Result_Success__WGPUComputePipeline_String(p);
            Result__WGPUComputePipeline_String _32 = _31;
            _33 = _32;
        }
        _34 = _33;
    }
    return _34;
}

void WGPU_free_MINUS_context(WGPUContext* ctx) {
    wgpu_context_free(ctx);
}

String WGPU_get_MINUS_error() {
    CChar* _5 = wgpu_last_error();
    String _6 = String_from_MINUS_cstr(_5);
    return _6;
}

Array__float WGPU_read_MINUS_floats(WGPUContext* ctx, WGPUBuffer buf, int n) {
    Array__float _32;
    /* let */ {
        float zero = 0.0f;
        float* _14 = &zero; // ref
        Array__float _15 = Array_replicate__float(n, _14);
        Array__float out = _15;
        Array__float* _24 = &out; // ref
        float* _25 = WGPU_array_MINUS__GT_ptr(_24);
        Uint64 _28 = WGPU_bytes_MINUS_for(n);
        wgpu_read_buffer(ctx, buf, _25, _28);
        Array__float _31 = out;
        _32 = _31;
    }
    return _32;
}

int WGPU_workgroups_MINUS_for(int n) {
    int _8 = Int__PLUS_(n, 63);
    int _10 = Int__DIV_(_8, 64);
    return _10;
}

void WGPU_write_MINUS_floats(WGPUContext* ctx, WGPUBuffer buf, Array__float* arr) {
    float* _11 = WGPU_array_MINUS__GT_ptr(arr);
    int _15 = Array_length__float(arr);
    Uint64 _16 = WGPU_bytes_MINUS_for(_15);
    wgpu_write_buffer(ctx, buf, _11, _16);
}

void WGPU_write_MINUS_floats_MINUS_offset(WGPUContext* ctx, WGPUBuffer buf, Long offset, Array__float* arr) {
    float* _13 = WGPU_array_MINUS__GT_ptr(arr);
    int _17 = Array_length__float(arr);
    Uint64 _18 = WGPU_bytes_MINUS_for(_17);
    wgpu_write_buffer_offset(ctx, buf, offset, _13, _18);
}

WGPUBindGroup WGPUBindGroup_copy(WGPUBindGroup* bg) { return *bg; }
String WGPUBindGroup_prn(WGPUBindGroup bg) { return strdup("WGPUBindGroup"); }
String WGPUBindGroup_str(WGPUBindGroup* bg) { return strdup("WGPUBindGroup"); }
WGPUBuffer WGPUBuffer_copy(WGPUBuffer* b) { return *b; }
String WGPUBuffer_prn(WGPUBuffer b) { return strdup("WGPUBuffer"); }
String WGPUBuffer_str(WGPUBuffer* b) { return strdup("WGPUBuffer"); }
WGPUComputePipeline WGPUComputePipeline_copy(WGPUComputePipeline* p) { return *p; }
String WGPUComputePipeline_prn(WGPUComputePipeline p) { return strdup("WGPUComputePipeline"); }
String WGPUComputePipeline_str(WGPUComputePipeline* p) { return strdup("WGPUComputePipeline"); }
WGPUDepthTexture WGPUDepthTexture_copy(WGPUDepthTexture* d) { return *d; }
String WGPUDepthTexture_prn(WGPUDepthTexture d) { (void)d; return strdup("WGPUDepthTexture"); }
String WGPUDepthTexture_str(WGPUDepthTexture* d) { (void)d; return strdup("WGPUDepthTexture"); }
WGPUGeomPipelineWrapper WGPUGeomPipelineWrapper_copy(WGPUGeomPipelineWrapper* p) { return *p; }
String WGPUGeomPipelineWrapper_prn(WGPUGeomPipelineWrapper p) { (void)p; return strdup("WGPUGeomPipelineWrapper"); }
String WGPUGeomPipelineWrapper_str(WGPUGeomPipelineWrapper* p) { (void)p; return strdup("WGPUGeomPipelineWrapper"); }
WGPUIndexBufferWrapper WGPUIndexBufferWrapper_copy(WGPUIndexBufferWrapper* i) { return *i; }
String WGPUIndexBufferWrapper_prn(WGPUIndexBufferWrapper i) { (void)i; return strdup("WGPUIndexBufferWrapper"); }
String WGPUIndexBufferWrapper_str(WGPUIndexBufferWrapper* i) { (void)i; return strdup("WGPUIndexBufferWrapper"); }
uint32_t* WGPURender_array_MINUS__GT_uint32ptr(Array__int* arr) { return (uint32_t*)arr->data; }
Result__WGPUFrameState_MUL__String WGPURender_begin_MINUS_frame(WGPURenderSurface* surface, WGPUContext* ctx) {
    Result__WGPUFrameState_MUL__String _28;
    /* let */ {
        WGPUFrameState* _10 = wgpu_begin_frame(surface, ctx);
        WGPUFrameState* f = _10;
        Result__WGPUFrameState_MUL__String _27;
        bool _15 = wgpu_frame_is_null(f);
        if (_15) {
            String _19 = WGPURender_get_MINUS_error();
            Result__WGPUFrameState_MUL__String _20 = Result_Error__String_WGPUFrameState_MUL_(_19);
            Result__WGPUFrameState_MUL__String _21 = _20;
            _27 = _21;
        } else {
            Result__WGPUFrameState_MUL__String _25 = Result_Success__WGPUFrameState_MUL__String(f);
            Result__WGPUFrameState_MUL__String _26 = _25;
            _27 = _26;
        }
        _28 = _27;
    }
    return _28;
}

void WGPURender_copy_MINUS_buffer_MINUS_subregion_MINUS_to_MINUS_3d_MINUS_texture(WGPUContext* ctx, WGPUBuffer buffer, Long offset, WGPURenderTexture* rt, int dx, int dy, int dz, int w, int h, int d) {
    wgpu_copy_buffer_subregion_to_3d_texture(ctx, buffer, offset, rt, dx, dy, dz, w, h, d);
}

void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_3d_MINUS_texture(WGPUContext* ctx, WGPUBuffer buffer, WGPURenderTexture* rt, int w, int h, int d) {
    wgpu_copy_buffer_to_3d_texture(ctx, buffer, rt, w, h, d);
}

void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_3d_MINUS_texture_MINUS_offset(WGPUContext* ctx, WGPUBuffer buffer, WGPURenderTexture* rt, int dx, int dy, int dz, int w, int h, int d) {
    wgpu_copy_buffer_subregion_to_3d_texture(ctx, buffer, 0l, rt, dx, dy, dz, w, h, d);
}

void WGPURender_copy_MINUS_buffer_MINUS_to_MINUS_buffer(WGPUContext* ctx, WGPUBuffer src_MINUS_buf, WGPUBuffer dst_MINUS_buf, int size_MINUS_bytes) {
    Long _14 = Long_from_MINUS_int(size_MINUS_bytes);
    Uint64 _15 = Uint64_from_MINUS_long(_14);
    wgpu_copy_buffer_to_buffer(ctx, src_MINUS_buf, dst_MINUS_buf, _15);
}

Result__WGPURenderTexture_MUL__String WGPURender_create_MINUS_3d_MINUS_texture(WGPUContext* ctx, int width, int height, int depth, String* format) {
    Result__WGPURenderTexture_MUL__String _36;
    /* let */ {
        CChar* _17 = String_cstr(format);
        WGPURenderTexture* _18 = wgpu_create_3d_texture_str(ctx, width, height, depth, _17);
        WGPURenderTexture* rt = _18;
        Result__WGPURenderTexture_MUL__String _35;
        bool _23 = wgpu_render_texture_is_null(rt);
        if (_23) {
            String _27 = WGPURender_get_MINUS_error();
            Result__WGPURenderTexture_MUL__String _28 = Result_Error__String_WGPURenderTexture_MUL_(_27);
            Result__WGPURenderTexture_MUL__String _29 = _28;
            _35 = _29;
        } else {
            Result__WGPURenderTexture_MUL__String _33 = Result_Success__WGPURenderTexture_MUL__String(rt);
            Result__WGPURenderTexture_MUL__String _34 = _33;
            _35 = _34;
        }
        _36 = _35;
    }
    return _36;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_composite_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPURenderTexture* terrain_MINUS_color, WGPUDepthTexture* depth_MINUS_tex, WGPURenderTexture* volumetric, WGPUSampler sampler) {
    Result__WGPUBindGroup_String _36;
    /* let */ {
        WGPUBindGroup _18 = wgpu_create_composite_bind_group(ctx, pipeline, terrain_MINUS_color, depth_MINUS_tex, volumetric, sampler);
        WGPUBindGroup bg = _18;
        Result__WGPUBindGroup_String _35;
        bool _23 = wgpu_bindgroup_is_null(bg);
        if (_23) {
            String _27 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _28 = Result_Error__String_WGPUBindGroup(_27);
            Result__WGPUBindGroup_String _29 = _28;
            _35 = _29;
        } else {
            Result__WGPUBindGroup_String _33 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _34 = _33;
            _35 = _34;
        }
        _36 = _35;
    }
    return _36;
}

Result__WGPUDepthTexture_MUL__String WGPURender_create_MINUS_depth_MINUS_texture(WGPUContext* ctx, int width, int height) {
    Result__WGPUDepthTexture_MUL__String _30;
    /* let */ {
        WGPUDepthTexture* _12 = wgpu_create_depth_texture(ctx, width, height);
        WGPUDepthTexture* dt = _12;
        Result__WGPUDepthTexture_MUL__String _29;
        bool _17 = wgpu_depth_texture_is_null(dt);
        if (_17) {
            String _21 = WGPURender_get_MINUS_error();
            Result__WGPUDepthTexture_MUL__String _22 = Result_Error__String_WGPUDepthTexture_MUL_(_21);
            Result__WGPUDepthTexture_MUL__String _23 = _22;
            _29 = _23;
        } else {
            Result__WGPUDepthTexture_MUL__String _27 = Result_Success__WGPUDepthTexture_MUL__String(dt);
            Result__WGPUDepthTexture_MUL__String _28 = _27;
            _29 = _28;
        }
        _30 = _29;
    }
    return _30;
}

Result__WGPUGeomPipelineWrapper_MUL__String WGPURender_create_MINUS_geom_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* vs_MINUS_entry, String* fs_MINUS_entry, String* format, String* topology, int stride) {
    Result__WGPUGeomPipelineWrapper_MUL__String _48;
    /* let */ {
        CChar* _16 = String_cstr(wgsl);
        CChar* _19 = String_cstr(vs_MINUS_entry);
        CChar* _22 = String_cstr(fs_MINUS_entry);
        CChar* _25 = String_cstr(format);
        CChar* _28 = String_cstr(topology);
        WGPUGeomPipelineWrapper* _30 = wgpu_create_geom_pipeline_str(ctx, _16, _19, _22, _25, _28, stride);
        WGPUGeomPipelineWrapper* p = _30;
        Result__WGPUGeomPipelineWrapper_MUL__String _47;
        bool _35 = wgpu_geom_pipeline_is_null(p);
        if (_35) {
            String _39 = WGPURender_get_MINUS_error();
            Result__WGPUGeomPipelineWrapper_MUL__String _40 = Result_Error__String_WGPUGeomPipelineWrapper_MUL_(_39);
            Result__WGPUGeomPipelineWrapper_MUL__String _41 = _40;
            _47 = _41;
        } else {
            Result__WGPUGeomPipelineWrapper_MUL__String _45 = Result_Success__WGPUGeomPipelineWrapper_MUL__String(p);
            Result__WGPUGeomPipelineWrapper_MUL__String _46 = _45;
            _47 = _46;
        }
        _48 = _47;
    }
    return _48;
}

Result__WGPUIndexBufferWrapper_MUL__String WGPURender_create_MINUS_index_MINUS_buffer(WGPUContext* ctx, Array__int* data) {
    Result__WGPUIndexBufferWrapper_MUL__String _33;
    /* let */ {
        Uint32* _11 = WGPURender_array_MINUS__GT_uint32ptr(data);
        int _14 = Array_length__int(data);
        WGPUIndexBufferWrapper* _15 = wgpu_create_index_buffer(ctx, _11, _14);
        WGPUIndexBufferWrapper* ib = _15;
        Result__WGPUIndexBufferWrapper_MUL__String _32;
        bool _20 = wgpu_index_buffer_is_null(ib);
        if (_20) {
            String _24 = WGPURender_get_MINUS_error();
            Result__WGPUIndexBufferWrapper_MUL__String _25 = Result_Error__String_WGPUIndexBufferWrapper_MUL_(_24);
            Result__WGPUIndexBufferWrapper_MUL__String _26 = _25;
            _32 = _26;
        } else {
            Result__WGPUIndexBufferWrapper_MUL__String _30 = Result_Success__WGPUIndexBufferWrapper_MUL__String(ib);
            Result__WGPUIndexBufferWrapper_MUL__String _31 = _30;
            _32 = _31;
        }
        _33 = _32;
    }
    return _33;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_jit_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUComputePipeline pipeline, WGPUBuffer input_MINUS_buf, WGPUBuffer output_MINUS_buf, WGPUBuffer uniform_MINUS_buf, WGPUBuffer chunk_MINUS_info_MINUS_buf, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* voxel_MINUS_tex) {
    Result__WGPUBindGroup_String _40;
    /* let */ {
        WGPUBindGroup _22 = wgpu_create_jit_bind_group(ctx, pipeline, input_MINUS_buf, output_MINUS_buf, uniform_MINUS_buf, chunk_MINUS_info_MINUS_buf, chunk_MINUS_lookup_MINUS_buf, voxel_MINUS_tex);
        WGPUBindGroup bg = _22;
        Result__WGPUBindGroup_String _39;
        bool _27 = wgpu_bindgroup_is_null(bg);
        if (_27) {
            String _31 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _32 = Result_Error__String_WGPUBindGroup(_31);
            Result__WGPUBindGroup_String _33 = _32;
            _39 = _33;
        } else {
            Result__WGPUBindGroup_String _37 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _38 = _37;
            _39 = _38;
        }
        _40 = _39;
    }
    return _40;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_jit_MINUS_bind_MINUS_group_MINUS_water(WGPUContext* ctx, WGPUComputePipeline pipeline, WGPUBuffer input_MINUS_buf, WGPUBuffer output_MINUS_buf, WGPUBuffer uniform_MINUS_buf, WGPUBuffer chunk_MINUS_info_MINUS_buf, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* voxel_MINUS_tex, WGPURenderTexture* water_MINUS_tex, WGPURenderTexture* gas_MINUS_tex) {
    Result__WGPUBindGroup_String _44;
    /* let */ {
        WGPUBindGroup _26 = wgpu_create_jit_bind_group_water(ctx, pipeline, input_MINUS_buf, output_MINUS_buf, uniform_MINUS_buf, chunk_MINUS_info_MINUS_buf, chunk_MINUS_lookup_MINUS_buf, voxel_MINUS_tex, water_MINUS_tex, gas_MINUS_tex);
        WGPUBindGroup bg = _26;
        Result__WGPUBindGroup_String _43;
        bool _31 = wgpu_bindgroup_is_null(bg);
        if (_31) {
            String _35 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _36 = Result_Error__String_WGPUBindGroup(_35);
            Result__WGPUBindGroup_String _37 = _36;
            _43 = _37;
        } else {
            Result__WGPUBindGroup_String _41 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _42 = _41;
            _43 = _42;
        }
        _44 = _43;
    }
    return _44;
}

Result__WGPURenderPipelineWrapper_MUL__String WGPURender_create_MINUS_pipeline(WGPUContext* ctx, String* wgsl, String* vs_MINUS_entry, String* fs_MINUS_entry, String* format) {
    Result__WGPURenderPipelineWrapper_MUL__String _42;
    /* let */ {
        CChar* _14 = String_cstr(wgsl);
        CChar* _17 = String_cstr(vs_MINUS_entry);
        CChar* _20 = String_cstr(fs_MINUS_entry);
        CChar* _23 = String_cstr(format);
        WGPURenderPipelineWrapper* _24 = wgpu_create_render_pipeline_str(ctx, _14, _17, _20, _23);
        WGPURenderPipelineWrapper* p = _24;
        Result__WGPURenderPipelineWrapper_MUL__String _41;
        bool _29 = wgpu_render_pipeline_is_null(p);
        if (_29) {
            String _33 = WGPURender_get_MINUS_error();
            Result__WGPURenderPipelineWrapper_MUL__String _34 = Result_Error__String_WGPURenderPipelineWrapper_MUL_(_33);
            Result__WGPURenderPipelineWrapper_MUL__String _35 = _34;
            _41 = _35;
        } else {
            Result__WGPURenderPipelineWrapper_MUL__String _39 = Result_Success__WGPURenderPipelineWrapper_MUL__String(p);
            Result__WGPURenderPipelineWrapper_MUL__String _40 = _39;
            _41 = _40;
        }
        _42 = _41;
    }
    return _42;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_render_MINUS_storage_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf, WGPUUniformBufferWrapper* uniform_MINUS_buffer) {
    Result__WGPUBindGroup_String _32;
    /* let */ {
        WGPUBindGroup _14 = wgpu_create_render_storage_uniform_bind_group(ctx, pipeline, storage_MINUS_buf, uniform_MINUS_buffer);
        WGPUBindGroup bg = _14;
        Result__WGPUBindGroup_String _31;
        bool _19 = wgpu_bindgroup_is_null(bg);
        if (_19) {
            String _23 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _24 = Result_Error__String_WGPUBindGroup(_23);
            Result__WGPUBindGroup_String _25 = _24;
            _31 = _25;
        } else {
            Result__WGPUBindGroup_String _29 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _30 = _29;
            _31 = _30;
        }
        _32 = _31;
    }
    return _32;
}

Result__WGPURenderTexture_MUL__String WGPURender_create_MINUS_render_MINUS_texture(WGPUContext* ctx, int width, int height, String* format) {
    Result__WGPURenderTexture_MUL__String _34;
    /* let */ {
        CChar* _15 = String_cstr(format);
        WGPURenderTexture* _16 = wgpu_create_render_texture_str(ctx, width, height, _15);
        WGPURenderTexture* rt = _16;
        Result__WGPURenderTexture_MUL__String _33;
        bool _21 = wgpu_render_texture_is_null(rt);
        if (_21) {
            String _25 = WGPURender_get_MINUS_error();
            Result__WGPURenderTexture_MUL__String _26 = Result_Error__String_WGPURenderTexture_MUL_(_25);
            Result__WGPURenderTexture_MUL__String _27 = _26;
            _33 = _27;
        } else {
            Result__WGPURenderTexture_MUL__String _31 = Result_Success__WGPURenderTexture_MUL__String(rt);
            Result__WGPURenderTexture_MUL__String _32 = _31;
            _33 = _32;
        }
        _34 = _33;
    }
    return _34;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_render_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUUniformBufferWrapper* uniform_MINUS_buffer) {
    Result__WGPUBindGroup_String _30;
    /* let */ {
        WGPUBindGroup _12 = wgpu_create_render_uniform_bind_group(ctx, pipeline, uniform_MINUS_buffer);
        WGPUBindGroup bg = _12;
        Result__WGPUBindGroup_String _29;
        bool _17 = wgpu_bindgroup_is_null(bg);
        if (_17) {
            String _21 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _22 = Result_Error__String_WGPUBindGroup(_21);
            Result__WGPUBindGroup_String _23 = _22;
            _29 = _23;
        } else {
            Result__WGPUBindGroup_String _27 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _28 = _27;
            _29 = _28;
        }
        _30 = _29;
    }
    return _30;
}

Result__WGPUSampler_String WGPURender_create_MINUS_sampler(WGPUContext* ctx) {
    Result__WGPUSampler_String _26;
    /* let */ {
        WGPUSampler _8 = wgpu_create_sampler(ctx);
        WGPUSampler s = _8;
        Result__WGPUSampler_String _25;
        bool _13 = wgpu_sampler_is_null(s);
        if (_13) {
            String _17 = WGPURender_get_MINUS_error();
            Result__WGPUSampler_String _18 = Result_Error__String_WGPUSampler(_17);
            Result__WGPUSampler_String _19 = _18;
            _25 = _19;
        } else {
            Result__WGPUSampler_String _23 = Result_Success__WGPUSampler_String(s);
            Result__WGPUSampler_String _24 = _23;
            _25 = _24;
        }
        _26 = _25;
    }
    return _26;
}

Result__WGPUSampler_String WGPURender_create_MINUS_sampler_MINUS_repeat(WGPUContext* ctx) {
    Result__WGPUSampler_String _26;
    /* let */ {
        WGPUSampler _8 = wgpu_create_sampler_repeat(ctx);
        WGPUSampler s = _8;
        Result__WGPUSampler_String _25;
        bool _13 = wgpu_sampler_is_null(s);
        if (_13) {
            String _17 = WGPURender_get_MINUS_error();
            Result__WGPUSampler_String _18 = Result_Error__String_WGPUSampler(_17);
            Result__WGPUSampler_String _19 = _18;
            _25 = _19;
        } else {
            Result__WGPUSampler_String _23 = Result_Success__WGPUSampler_String(s);
            Result__WGPUSampler_String _24 = _23;
            _25 = _24;
        }
        _26 = _25;
    }
    return _26;
}

Result__WGPUVertexBufferWrapper_MUL__String WGPURender_create_MINUS_storage_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, Array__float* data) {
    Result__WGPUVertexBufferWrapper_MUL__String _40;
    /* let */ {
        float* _11 = WGPU_array_MINUS__GT_ptr(data);
        int _17 = Array_length__float(data);
        int _19 = Int__MUL_(_17, 4);
        Long _20 = Long_from_MINUS_int(_19);
        Uint64 _21 = Uint64_from_MINUS_long(_20);
        WGPUVertexBufferWrapper* _22 = wgpu_create_storage_vertex_buffer(ctx, _11, _21);
        WGPUVertexBufferWrapper* vb = _22;
        Result__WGPUVertexBufferWrapper_MUL__String _39;
        bool _27 = wgpu_vertex_buffer_is_null(vb);
        if (_27) {
            String _31 = WGPURender_get_MINUS_error();
            Result__WGPUVertexBufferWrapper_MUL__String _32 = Result_Error__String_WGPUVertexBufferWrapper_MUL_(_31);
            Result__WGPUVertexBufferWrapper_MUL__String _33 = _32;
            _39 = _33;
        } else {
            Result__WGPUVertexBufferWrapper_MUL__String _37 = Result_Success__WGPUVertexBufferWrapper_MUL__String(vb);
            Result__WGPUVertexBufferWrapper_MUL__String _38 = _37;
            _39 = _38;
        }
        _40 = _39;
    }
    return _40;
}

Result__WGPURenderSurface_MUL__String WGPURender_create_MINUS_surface(WGPUContext* ctx, void* window, int width, int height) {
    Result__WGPURenderSurface_MUL__String _32;
    /* let */ {
        WGPURenderSurface* _14 = wgpu_create_surface_from_glfw(ctx, window, width, height);
        WGPURenderSurface* surf = _14;
        Result__WGPURenderSurface_MUL__String _31;
        bool _19 = wgpu_render_surface_is_null(surf);
        if (_19) {
            String _23 = WGPURender_get_MINUS_error();
            Result__WGPURenderSurface_MUL__String _24 = Result_Error__String_WGPURenderSurface_MUL_(_23);
            Result__WGPURenderSurface_MUL__String _25 = _24;
            _31 = _25;
        } else {
            Result__WGPURenderSurface_MUL__String _29 = Result_Success__WGPURenderSurface_MUL__String(surf);
            Result__WGPURenderSurface_MUL__String _30 = _29;
            _31 = _30;
        }
        _32 = _31;
    }
    return _32;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_texture_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPURenderTexture* texture, WGPUSampler sampler) {
    Result__WGPUBindGroup_String _32;
    /* let */ {
        WGPUBindGroup _14 = wgpu_create_texture_bind_group(ctx, pipeline, texture, sampler);
        WGPUBindGroup bg = _14;
        Result__WGPUBindGroup_String _31;
        bool _19 = wgpu_bindgroup_is_null(bg);
        if (_19) {
            String _23 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _24 = Result_Error__String_WGPUBindGroup(_23);
            Result__WGPUBindGroup_String _25 = _24;
            _31 = _25;
        } else {
            Result__WGPUBindGroup_String _29 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _30 = _29;
            _31 = _30;
        }
        _32 = _31;
    }
    return _32;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_uniform_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPUGeomPipelineWrapper* geom_MINUS_pipeline, WGPUUniformBufferWrapper* uniform_MINUS_buffer) {
    Result__WGPUBindGroup_String _30;
    /* let */ {
        WGPUBindGroup _12 = wgpu_create_uniform_bind_group(ctx, geom_MINUS_pipeline, uniform_MINUS_buffer);
        WGPUBindGroup bg = _12;
        Result__WGPUBindGroup_String _29;
        bool _17 = wgpu_bindgroup_is_null(bg);
        if (_17) {
            String _21 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _22 = Result_Error__String_WGPUBindGroup(_21);
            Result__WGPUBindGroup_String _23 = _22;
            _29 = _23;
        } else {
            Result__WGPUBindGroup_String _27 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _28 = _27;
            _29 = _28;
        }
        _30 = _29;
    }
    return _30;
}

Result__WGPUUniformBufferWrapper_MUL__String WGPURender_create_MINUS_uniform_MINUS_buffer(WGPUContext* ctx, int size) {
    Result__WGPUUniformBufferWrapper_MUL__String _32;
    /* let */ {
        Long _12 = Long_from_MINUS_int(size);
        Uint64 _13 = Uint64_from_MINUS_long(_12);
        WGPUUniformBufferWrapper* _14 = wgpu_create_uniform_buffer(ctx, _13);
        WGPUUniformBufferWrapper* ub = _14;
        Result__WGPUUniformBufferWrapper_MUL__String _31;
        bool _19 = wgpu_uniform_buffer_is_null(ub);
        if (_19) {
            String _23 = WGPURender_get_MINUS_error();
            Result__WGPUUniformBufferWrapper_MUL__String _24 = Result_Error__String_WGPUUniformBufferWrapper_MUL_(_23);
            Result__WGPUUniformBufferWrapper_MUL__String _25 = _24;
            _31 = _25;
        } else {
            Result__WGPUUniformBufferWrapper_MUL__String _29 = Result_Success__WGPUUniformBufferWrapper_MUL__String(ub);
            Result__WGPUUniformBufferWrapper_MUL__String _30 = _29;
            _31 = _30;
        }
        _32 = _31;
    }
    return _32;
}

Result__WGPUVertexBufferWrapper_MUL__String WGPURender_create_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, Array__float* data) {
    Result__WGPUVertexBufferWrapper_MUL__String _40;
    /* let */ {
        float* _11 = WGPU_array_MINUS__GT_ptr(data);
        int _17 = Array_length__float(data);
        int _19 = Int__MUL_(_17, 4);
        Long _20 = Long_from_MINUS_int(_19);
        Uint64 _21 = Uint64_from_MINUS_long(_20);
        WGPUVertexBufferWrapper* _22 = wgpu_create_vertex_buffer(ctx, _11, _21);
        WGPUVertexBufferWrapper* vb = _22;
        Result__WGPUVertexBufferWrapper_MUL__String _39;
        bool _27 = wgpu_vertex_buffer_is_null(vb);
        if (_27) {
            String _31 = WGPURender_get_MINUS_error();
            Result__WGPUVertexBufferWrapper_MUL__String _32 = Result_Error__String_WGPUVertexBufferWrapper_MUL_(_31);
            Result__WGPUVertexBufferWrapper_MUL__String _33 = _32;
            _39 = _33;
        } else {
            Result__WGPUVertexBufferWrapper_MUL__String _37 = Result_Success__WGPUVertexBufferWrapper_MUL__String(vb);
            Result__WGPUVertexBufferWrapper_MUL__String _38 = _37;
            _39 = _38;
        }
        _40 = _39;
    }
    return _40;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_voxel_MINUS_render_MINUS_bind_MINUS_group(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf1, WGPUBuffer storage_MINUS_buf2, WGPUUniformBufferWrapper* ub, WGPURenderTexture* voxel_MINUS_tex, WGPUSampler voxel_MINUS_sampler) {
    Result__WGPUBindGroup_String _38;
    /* let */ {
        WGPUBindGroup _20 = wgpu_create_voxel_render_bind_group(ctx, pipeline, storage_MINUS_buf1, storage_MINUS_buf2, ub, voxel_MINUS_tex, voxel_MINUS_sampler);
        WGPUBindGroup bg = _20;
        Result__WGPUBindGroup_String _37;
        bool _25 = wgpu_bindgroup_is_null(bg);
        if (_25) {
            String _29 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _30 = Result_Error__String_WGPUBindGroup(_29);
            Result__WGPUBindGroup_String _31 = _30;
            _37 = _31;
        } else {
            Result__WGPUBindGroup_String _35 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _36 = _35;
            _37 = _36;
        }
        _38 = _37;
    }
    return _38;
}

Result__WGPUBindGroup_String WGPURender_create_MINUS_voxel_MINUS_render_MINUS_bind_MINUS_group_MINUS_chunked(WGPUContext* ctx, WGPURenderPipelineWrapper* pipeline, WGPUBuffer storage_MINUS_buf1, WGPUBuffer storage_MINUS_buf2, WGPUUniformBufferWrapper* ub, WGPURenderTexture* voxel_MINUS_tex, WGPURenderTexture* fields_MINUS_tex, WGPURenderTexture* interaction_MINUS_tex, WGPURenderTexture* water_MINUS_tex, WGPURenderTexture* gas_MINUS_tex, WGPUSampler voxel_MINUS_sampler, WGPUBuffer chunk_MINUS_lookup_MINUS_buf, WGPURenderTexture* noise_MINUS_tex, WGPUSampler noise_MINUS_sampler) {
    Result__WGPUBindGroup_String _52;
    /* let */ {
        WGPUBindGroup _34 = wgpu_create_voxel_render_bind_group_chunked(ctx, pipeline, storage_MINUS_buf1, storage_MINUS_buf2, ub, voxel_MINUS_tex, fields_MINUS_tex, interaction_MINUS_tex, water_MINUS_tex, gas_MINUS_tex, voxel_MINUS_sampler, chunk_MINUS_lookup_MINUS_buf, noise_MINUS_tex, noise_MINUS_sampler);
        WGPUBindGroup bg = _34;
        Result__WGPUBindGroup_String _51;
        bool _39 = wgpu_bindgroup_is_null(bg);
        if (_39) {
            String _43 = WGPURender_get_MINUS_error();
            Result__WGPUBindGroup_String _44 = Result_Error__String_WGPUBindGroup(_43);
            Result__WGPUBindGroup_String _45 = _44;
            _51 = _45;
        } else {
            Result__WGPUBindGroup_String _49 = Result_Success__WGPUBindGroup_String(bg);
            Result__WGPUBindGroup_String _50 = _49;
            _51 = _50;
        }
        _52 = _51;
    }
    return _52;
}

String WGPURender_get_MINUS_error() {
    String _11;
    /* let */ {
        CChar* _6 = wgpu_last_error();
        CChar* raw = _6;
        String _10 = String_from_MINUS_cstr(raw);
        _11 = _10;
    }
    return _11;
}

WGPUBindGroupLayout WGPURender_get_MINUS_g_MINUS_bgl(WGPUGeomPipelineWrapper* w) { return w->bgl; }
WGPURenderPipeline WGPURender_get_MINUS_g_MINUS_pipeline(WGPUGeomPipelineWrapper* w) { return w->pipeline; }
WGPUBindGroupLayout WGPURender_get_MINUS_r_MINUS_bgl(WGPURenderPipelineWrapper* w) { return w->bgl; }
WGPURenderPipeline WGPURender_get_MINUS_r_MINUS_pipeline(WGPURenderPipelineWrapper* w) { return w->pipeline; }
WGPURenderTexture* WGPURender_null_MINUS_render_MINUS_texture() { return NULL; }
void WGPURender_run_MINUS_geom_MINUS_pass(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        WGPURenderTexture* rt = _11_temp.u.Just.member0;
        // Case expr:
        wgpu_run_geom_pass(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, rt);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        // Case expr:
        WGPURenderTexture* _34 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_geom_pass(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, _34);
    }
    else UNHANDLED("WGPURender.carp", 572);
}

void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_continue(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        WGPURenderTexture* rt = _11_temp.u.Just.member0;
        // Case expr:
        wgpu_run_geom_pass_continue(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, rt);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        // Case expr:
        WGPURenderTexture* _34 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_geom_pass_continue(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, _34);
    }
    else UNHANDLED("WGPURender.carp", 578);
}

void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_indexed(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUIndexBufferWrapper* index_MINUS_buffer, WGPUDepthTexture* depth, Maybe__WGPURenderTexture_MUL_ target) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        WGPURenderTexture* rt = _11_temp.u.Just.member0;
        // Case expr:
        wgpu_run_geom_pass_indexed(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, index_MINUS_buffer, depth, rt);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        // Case expr:
        WGPURenderTexture* _34 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_geom_pass_indexed(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, index_MINUS_buffer, depth, _34);
    }
    else UNHANDLED("WGPURender.carp", 609);
}

void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_overlay(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        WGPURenderTexture* rt = _11_temp.u.Just.member0;
        // Case expr:
        wgpu_run_geom_pass_overlay(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, rt);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _11_temp = target;
        // Case expr:
        WGPURenderTexture* _34 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_geom_pass_overlay(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, _34);
    }
    else UNHANDLED("WGPURender.carp", 584);
}

void WGPURender_run_MINUS_geom_MINUS_pass_MINUS_overlay_MINUS_viewport(WGPUFrameState* frame, WGPUGeomPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, WGPUVertexBufferWrapper* vertex_MINUS_buffer, WGPUDepthTexture* depth, Uint32 vertex_MINUS_count, Maybe__WGPURenderTexture_MUL_ target, float x, float y, float w, float h) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _15_temp = target;
        WGPURenderTexture* rt = _15_temp.u.Just.member0;
        // Case expr:
        wgpu_run_geom_pass_overlay_viewport(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, rt, x, y, w, h);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _15_temp = target;
        // Case expr:
        WGPURenderTexture* _42 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_geom_pass_overlay_viewport(frame, pipeline, bind_MINUS_group, vertex_MINUS_buffer, depth, vertex_MINUS_count, _42, x, y, w, h);
    }
    else UNHANDLED("WGPURender.carp", 589);
}

void WGPURender_run_MINUS_pass(WGPUFrameState* frame, WGPURenderPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, Maybe__WGPURenderTexture_MUL_ target) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _8_temp = target;
        WGPURenderTexture* rt = _8_temp.u.Just.member0;
        // Case expr:
        wgpu_run_pass(frame, pipeline, bind_MINUS_group, rt);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _8_temp = target;
        // Case expr:
        WGPURenderTexture* _25 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_pass(frame, pipeline, bind_MINUS_group, _25);
    }
    else UNHANDLED("WGPURender.carp", 360);
}

void WGPURender_run_MINUS_pass_MINUS_viewport(WGPUFrameState* frame, WGPURenderPipelineWrapper* pipeline, WGPUBindGroup bind_MINUS_group, Maybe__WGPURenderTexture_MUL_ target, float x, float y, float w, float h) {
    if(target._tag == Maybe__WGPURenderTexture_MUL__Just_tag) {
        Maybe__WGPURenderTexture_MUL_ _12_temp = target;
        WGPURenderTexture* rt = _12_temp.u.Just.member0;
        // Case expr:
        wgpu_run_pass_viewport(frame, pipeline, bind_MINUS_group, rt, x, y, w, h);
    }
    else if(target._tag == Maybe__WGPURenderTexture_MUL__Nothing_tag) {
        Maybe__WGPURenderTexture_MUL_ _12_temp = target;
        // Case expr:
        WGPURenderTexture* _33 = WGPURender_null_MINUS_render_MINUS_texture();
        wgpu_run_pass_viewport(frame, pipeline, bind_MINUS_group, _33, x, y, w, h);
    }
    else UNHANDLED("WGPURender.carp", 365);
}

String WGPURender_surface_MINUS_format(WGPURenderSurface* surf) {
    CChar* _7 = wgpu_surface_format_str(surf);
    String _8 = String_from_MINUS_cstr(_7);
    return _8;
}

void WGPURender_update_MINUS_3d_MINUS_texture_MINUS_subregion_MINUS_floats(WGPUContext* ctx, WGPURenderTexture* rt, int offsetX, int offsetY, int offsetZ, int sizeX, int sizeY, int sizeZ, Array__float* data) {
    float* _23 = WGPU_array_MINUS__GT_ptr(data);
    int _26 = Array_length__float(data);
    wgpu_update_3d_texture_subregion_floats(ctx, rt, offsetX, offsetY, offsetZ, sizeX, sizeY, sizeZ, _23, _26);
}

void WGPURender_update_MINUS_uniform_MINUS_buffer(WGPUContext* ctx, WGPUUniformBufferWrapper* ub, Array__float* data) {
    float* _11 = WGPU_array_MINUS__GT_ptr(data);
    int _17 = Array_length__float(data);
    int _19 = Int__MUL_(_17, 4);
    Long _20 = Long_from_MINUS_int(_19);
    Uint64 _21 = Uint64_from_MINUS_long(_20);
    wgpu_update_uniform_buffer(ctx, ub, _11, _21);
}

void WGPURender_update_MINUS_vertex_MINUS_buffer(WGPUContext* ctx, WGPUVertexBufferWrapper* vb, Array__float* data) {
    float* _11 = WGPU_array_MINUS__GT_ptr(data);
    int _17 = Array_length__float(data);
    int _19 = Int__MUL_(_17, 4);
    Long _20 = Long_from_MINUS_int(_19);
    Uint64 _21 = Uint64_from_MINUS_long(_20);
    wgpu_update_vertex_buffer(ctx, vb, _11, _21);
}

WGPUSampler WGPUSampler_copy(WGPUSampler* s) { return *s; }
String WGPUSampler_prn(WGPUSampler s) { (void)s; return strdup("WGPUSampler"); }
String WGPUSampler_str(WGPUSampler* s) { (void)s; return strdup("WGPUSampler"); }
WGPUUniformBufferWrapper WGPUUniformBufferWrapper_copy(WGPUUniformBufferWrapper* u) { return *u; }
String WGPUUniformBufferWrapper_prn(WGPUUniformBufferWrapper u) { (void)u; return strdup("WGPUUniformBufferWrapper"); }
String WGPUUniformBufferWrapper_str(WGPUUniformBufferWrapper* u) { (void)u; return strdup("WGPUUniformBufferWrapper"); }
WGPUVertexBufferWrapper WGPUVertexBufferWrapper_copy(WGPUVertexBufferWrapper* v) { return *v; }
String WGPUVertexBufferWrapper_prn(WGPUVertexBufferWrapper v) { (void)v; return strdup("WGPUVertexBufferWrapper"); }
String WGPUVertexBufferWrapper_str(WGPUVertexBufferWrapper* v) { (void)v; return strdup("WGPUVertexBufferWrapper"); }
AppState* alloc_MINUS_app_MINUS_state(AppState s) { AppState* p = (AppState*)malloc(sizeof(AppState)); *p = s; return p; }
void app_MINUS_tick(AppState* st) {
    /* let */ {
        GLFWwindow** _9 = AppState_win(st);
        GLFWwindow* _10 = Pointer_copy__GLFWwindow(_9);
        GLFWwindow* win = _10;
        WGPUContext** _15 = AppState_ctx(st);
        WGPUContext* _16 = Pointer_copy__WGPUContext(_15);
        WGPUContext* ctx = _16;
        WGPURenderSurface** _21 = AppState_surf(st);
        WGPURenderSurface* _22 = Pointer_copy__WGPURenderSurface(_21);
        WGPURenderSurface* surf = _22;
        CAGPU** _27 = AppState_gpu(st);
        CAGPU* _28 = Pointer_copy__CAGPU(_27);
        CAGPU* gpu = _28;
        OrbitCam* _32 = AppState_cam(st);
        OrbitCam* cam = _32;
        double _35 = glfwGetTime();
        double now = _35;
        double* _45 = AppState_prev_MINUS_time(st);
        double _46 = Double_copy(_45);
        double _47 = Double__MINUS_(now, _46);
        double _48 = Double_clamp__double(5.0e-4, 5.0e-2, _47);
        double raw_MINUS_dt = _48;
        float _52 = Double_to_MINUS_float(raw_MINUS_dt);
        float fdt = _52;
        float* _60 = AppState_fps_MINUS_ema(st);
        float _61 = Float_copy(_60);
        float _62 = Float__MUL_(0.92f, _61);
        float _68 = Float__DIV_(1.0f, fdt);
        float _69 = Float__MUL_(8.0e-2f, _68);
        float _70 = Float__PLUS_(_62, _69);
        float fps = _70;
        double* _78 = AppState_start_MINUS_time(st);
        double _79 = Double_copy(_78);
        double _80 = Double__MINUS_(now, _79);
        float _81 = Double_to_MINUS_float(_80);
        float t_MINUS_sec = _81;
        int fb_MINUS_w = 0;
        int fb_MINUS_h = 0;
        double mx = 0.0;
        double my = 0.0;
        AppState_set_MINUS_prev_MINUS_time_BANG_(st, now);
        AppState_set_MINUS_fps_MINUS_ema_BANG_(st, fps);
        glfwPollEvents();
        int* _107 = &fb_MINUS_w; // ref
        int* _108 = ref_MINUS__GT_ptr__int(_107);
        int* _112 = &fb_MINUS_h; // ref
        int* _113 = ref_MINUS__GT_ptr__int(_112);
        glfwGetFramebufferSize(win, _108, _113);
        bool _160;
        bool _120 = Int__GT_(fb_MINUS_w, 16);
        if (_120) {
            bool _155;
            bool _126 = Int__GT_(fb_MINUS_h, 16);
            if (_126) {
                bool _150;
                int* _134 = AppState_width(st);
                int _135 = Int_copy(_134);
                bool _136 = _DIV__EQ___int(fb_MINUS_w, _135);
                if (_136) {
                    bool _139 = true;
                    _150 = _139;
                } else {
                    int* _146 = AppState_height(st);
                    int _147 = Int_copy(_146);
                    bool _148 = _DIV__EQ___int(fb_MINUS_h, _147);
                    bool _149 = _148;
                    _150 = _149;
                }
                bool _151 = _150;
                _155 = _151;
            } else {
                bool _154 = false;
                _155 = _154;
            }
            bool _156 = _155;
            _160 = _156;
        } else {
            bool _159 = false;
            _160 = _159;
        }
        if (_160) {
            wgpu_surface_resize(surf, ctx, fb_MINUS_w, fb_MINUS_h);
            AppState_set_MINUS_width_BANG_(st, fb_MINUS_w);
            AppState_set_MINUS_height_BANG_(st, fb_MINUS_h);
        } else {
            /* () */
        }
        double* _186 = &mx; // ref
        double* _187 = ref_MINUS__GT_ptr__double(_186);
        double* _191 = &my; // ref
        double* _192 = ref_MINUS__GT_ptr__double(_191);
        glfwGetCursorPos(win, _187, _192);
        /* let */ {
            int* _199 = AppState_width(st);
            int _200 = Int_copy(_199);
            int w = _200;
            int* _205 = AppState_height(st);
            int _206 = Int_copy(_205);
            int h = _206;
            int _209 = ca_ui_mouse_over();
            int ui_MINUS_over = _209;
            int _212 = ca_two_finger_active();
            int two_MINUS_touch = _212;
            bool _242;
            bool _218 = Int__EQ_(ui_MINUS_over, 0);
            if (_218) {
                bool _237;
                bool _224 = Int__EQ_(two_MINUS_touch, 0);
                if (_224) {
                    int _230 = glfwGetMouseButton(win, 0);
                    bool _232 = Int__EQ_(_230, GLFW_PRESS);
                    bool _233 = _232;
                    _237 = _233;
                } else {
                    bool _236 = false;
                    _237 = _236;
                }
                bool _238 = _237;
                _242 = _238;
            } else {
                bool _241 = false;
                _242 = _241;
            }
            bool lmb = _242;
            bool _272;
            bool _248 = Int__EQ_(ui_MINUS_over, 0);
            if (_248) {
                bool _267;
                bool _254 = Int__EQ_(two_MINUS_touch, 0);
                if (_254) {
                    int _260 = glfwGetMouseButton(win, 1);
                    bool _262 = Int__EQ_(_260, GLFW_PRESS);
                    bool _263 = _262;
                    _267 = _263;
                } else {
                    bool _266 = false;
                    _267 = _266;
                }
                bool _268 = _267;
                _272 = _268;
            } else {
                bool _271 = false;
                _272 = _271;
            }
            bool rmb = _272;
            bool _302;
            bool _278 = Int__EQ_(ui_MINUS_over, 0);
            if (_278) {
                bool _297;
                bool _284 = Int__EQ_(two_MINUS_touch, 0);
                if (_284) {
                    int _290 = glfwGetMouseButton(win, 2);
                    bool _292 = Int__EQ_(_290, GLFW_PRESS);
                    bool _293 = _292;
                    _297 = _293;
                } else {
                    bool _296 = false;
                    _297 = _296;
                }
                bool _298 = _297;
                _302 = _298;
            } else {
                bool _301 = false;
                _302 = _301;
            }
            bool mmb = _302;
            int _307 = ca_mod_shift(win);
            bool _309 = _DIV__EQ___int(_307, 0);
            bool shift_MINUS_down = _309;
            int _314 = ca_mod_alt(win);
            bool _316 = _DIV__EQ___int(_314, 0);
            bool alt_MINUS_down = _316;
            int _319 = ca_ui_auto_spin();
            int auto_MINUS_spin = _319;
            int _322 = ca_consume_recenter();
            int recenter = _322;
            float _325 = ca_consume_scroll();
            float wheel = _325;
            float _329 = ca_gpu_grid_n(gpu);
            float cur_MINUS_gn = _329;
            int _336 = max__int(1, w);
            float _337 = Float_from_MINUS_int(_336);
            int _342 = max__int(1, h);
            float _343 = Float_from_MINUS_int(_342);
            float _344 = Float__DIV_(_337, _343);
            float aspect = _344;
            OrbitCam_update_BANG_(cam, cur_MINUS_gn, mx, my, lmb, rmb, mmb, shift_MINUS_down, alt_MINUS_down, auto_MINUS_spin, recenter, wheel, fdt, w, h);
            float* _370 = OrbitCam_px(cam);
            float _371 = Float_copy(_370);
            float* _375 = OrbitCam_py(cam);
            float _376 = Float_copy(_375);
            float* _380 = OrbitCam_pz(cam);
            float _381 = Float_copy(_380);
            float* _385 = OrbitCam_fx(cam);
            float _386 = Float_copy(_385);
            float* _390 = OrbitCam_fy(cam);
            float _391 = Float_copy(_390);
            float* _395 = OrbitCam_fz(cam);
            float _396 = Float_copy(_395);
            float* _400 = OrbitCam_rx(cam);
            float _401 = Float_copy(_400);
            float* _405 = OrbitCam_ry(cam);
            float _406 = Float_copy(_405);
            float* _410 = OrbitCam_rz(cam);
            float _411 = Float_copy(_410);
            float* _418 = OrbitCam_poke_MINUS_x(cam);
            float _419 = Float_copy(_418);
            float* _423 = OrbitCam_poke_MINUS_y(cam);
            float _424 = Float_copy(_423);
            float* _428 = OrbitCam_poke_MINUS_z(cam);
            float _429 = Float_copy(_428);
            float* _433 = OrbitCam_poke_MINUS_act(cam);
            float _434 = Float_copy(_433);
            ca_gpu_frame(gpu, surf, _371, _376, _381, _386, _391, _396, _401, _406, _411, aspect, t_MINUS_sec, fdt, _419, _424, _429, _434, fps);
        }
    }
}

void* glfw_MINUS_win_MINUS__GT_void(GLFWwindow* w) { return (void*)w; }
int id__int(int x) {
    return x;
}

int main(int argc, char** argv) {
    carp_init_globals(argc, argv);
    int _344;
    /* let */ {
        int init_MINUS_w = 1280;
        int init_MINUS_h = 720;
        String _10 = ShadersBricks_nav_MINUS_init_MINUS_wgsl();
        String s_MINUS_ninit = _10;
        String _13 = ShadersBricks_seed_MINUS_scan_MINUS_wgsl();
        String s_MINUS_sscan = _13;
        String _16 = ShadersBricks_nav_MINUS_prep_MINUS_wgsl();
        String s_MINUS_nprep = _16;
        String _19 = ShadersCommon_init_MINUS_wgsl();
        String s_MINUS_init = _19;
        String _22 = ShadersCommon_poke_MINUS_wgsl();
        String s_MINUS_poke = _22;
        String _25 = ShadersCA_step_MINUS_default_MINUS_wgsl();
        String s_MINUS_step = _25;
        String _28 = ShadersCA_step_MINUS_prefix_MINUS_wgsl();
        String s_MINUS_spre = _28;
        String _31 = ShadersCA_step_MINUS_suffix_MINUS_wgsl();
        String s_MINUS_ssuf = _31;
        String _34 = ShadersBricks_pack_MINUS_atlas_MINUS_wgsl();
        String s_MINUS_patlas = _34;
        String _37 = ShadersBricks_mip_MINUS_down_MINUS_wgsl();
        String s_MINUS_mdown = _37;
        String _40 = ShadersBricks_brick_MINUS_gc_MINUS_wgsl();
        String s_MINUS_bgc = _40;
        String _43 = ShadersBricks_brick_MINUS_dilate_MINUS_wgsl();
        String s_MINUS_bdil = _43;
        String _46 = ShadersBricks_bm_MINUS_op_MINUS_wgsl();
        String s_MINUS_bmop = _46;
        String _49 = ShadersRender_raymarch_MINUS_wgsl();
        String s_MINUS_rm = _49;
        String* _57 = &s_MINUS_ninit; // ref
        CChar* _58 = String_cstr(_57);
        ca_set_shader(0, _58);
        String* _65 = &s_MINUS_sscan; // ref
        CChar* _66 = String_cstr(_65);
        ca_set_shader(1, _66);
        String* _73 = &s_MINUS_nprep; // ref
        CChar* _74 = String_cstr(_73);
        ca_set_shader(2, _74);
        String* _81 = &s_MINUS_init; // ref
        CChar* _82 = String_cstr(_81);
        ca_set_shader(3, _82);
        String* _89 = &s_MINUS_poke; // ref
        CChar* _90 = String_cstr(_89);
        ca_set_shader(4, _90);
        String* _97 = &s_MINUS_step; // ref
        CChar* _98 = String_cstr(_97);
        ca_set_shader(5, _98);
        String* _105 = &s_MINUS_spre; // ref
        CChar* _106 = String_cstr(_105);
        ca_set_shader(6, _106);
        String* _113 = &s_MINUS_ssuf; // ref
        CChar* _114 = String_cstr(_113);
        ca_set_shader(7, _114);
        String* _121 = &s_MINUS_patlas; // ref
        CChar* _122 = String_cstr(_121);
        ca_set_shader(8, _122);
        String* _129 = &s_MINUS_mdown; // ref
        CChar* _130 = String_cstr(_129);
        ca_set_shader(9, _130);
        String* _137 = &s_MINUS_bgc; // ref
        CChar* _138 = String_cstr(_137);
        ca_set_shader(10, _138);
        String* _145 = &s_MINUS_bdil; // ref
        CChar* _146 = String_cstr(_145);
        ca_set_shader(11, _146);
        String* _153 = &s_MINUS_bmop; // ref
        CChar* _154 = String_cstr(_153);
        ca_set_shader(12, _154);
        String* _161 = &s_MINUS_rm; // ref
        CChar* _162 = String_cstr(_161);
        ca_set_shader(13, _162);
        int _342;
        /* let */ {
            WGPUContext* _167 = ca_create_context();
            WGPUContext* ctx = _167;
            int _341;
            bool _172 = null_QMARK___WGPUContext(ctx);
            if (_172) {
                static String _177 = "WebGPU context failed";
                String *_177_ref = &_177;
                String _1000009 = String_str(_177_ref);
                String* _1000008 = &_1000009; // ref
                IO_println(_1000008);
                int _182 = -1;
                String_delete(_1000009);
                _341 = _182;
            } else {
                int _339;
                int _187 = glfwInit();
                bool _189 = Int__EQ_(_187, GLFW_FALSE);
                if (_189) {
                    static String _194 = "GLFW init failed";
                    String *_194_ref = &_194;
                    String _1000015 = String_str(_194_ref);
                    String* _1000014 = &_1000015; // ref
                    IO_println(_1000014);
                    int _199 = -1;
                    String_delete(_1000015);
                    _339 = _199;
                } else {
                    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
                    int _337;
                    /* let */ {
                        static String _211 = "ca_workshop — 3D Sparse-Brick CA & Morphogenesis Synth";
                        String *_211_ref = &_211;
                        CChar* _212 = String_cstr(_211_ref);
                        GLFWwindow* _215 = glfwCreateWindow(init_MINUS_w, init_MINUS_h, _212, NULL, NULL);
                        GLFWwindow* win = _215;
                        int _336;
                        bool _220 = null_QMARK___GLFWwindow(win);
                        if (_220) {
                            static String _225 = "GLFW window failed";
                            String *_225_ref = &_225;
                            String _1000022 = String_str(_225_ref);
                            String* _1000021 = &_1000022; // ref
                            IO_println(_1000021);
                            int _230 = -1;
                            String_delete(_1000022);
                            _336 = _230;
                        } else {
                            void* _237 = glfw_MINUS_win_MINUS__GT_void(win);
                            Result__WGPURenderSurface_MUL__String _240 = WGPURender_create_MINUS_surface(ctx, _237, init_MINUS_w, init_MINUS_h);
                            int _334;
                            if(_240._tag == Result__WGPURenderSurface_MUL__String_Error_tag) {
                                Result__WGPURenderSurface_MUL__String _240_temp = _240;
                                String se = _240_temp.u.Error.member0;
                                // Case expr:
                                static String _250 = "WebGPU surface failed: ";
                                String *_250_ref = &_250;
                                String _1000030 = String_str(_250_ref);
                                String* _1000029 = &_1000030; // ref
                                String* _257 = &se; // ref
                                String _1000032 = String_str(_257);
                                String* _1000031 = &_1000032; // ref
                                String _1000028 = String_append(_1000029, _1000031);
                                String* _1000027 = &_1000028; // ref
                                IO_println(_1000027);
                                int _264 = -1;
                                _334 = _264;
                                String_delete(_1000028);
                                String_delete(_1000030);
                                String_delete(_1000032);
                                String_delete(se);
                            }
                            else if(_240._tag == Result__WGPURenderSurface_MUL__String_Success_tag) {
                                Result__WGPURenderSurface_MUL__String _240_temp = _240;
                                WGPURenderSurface* surf = _240_temp.u.Success.member0;
                                // Case expr:
                                int _333;
                                /* let */ {
                                    String _272 = WGPURender_surface_MINUS_format(surf);
                                    String fmt_MINUS_str = _272;
                                    String* _279 = &fmt_MINUS_str; // ref
                                    CChar* _280 = String_cstr(_279);
                                    CAGPU* _281 = ca_gpu_create_from_table(ctx, _280);
                                    CAGPU* gpu = _281;
                                    int _332;
                                    bool _286 = null_QMARK___CAGPU(gpu);
                                    if (_286) {
                                        static String _291 = "ca_workshop GPU init failed";
                                        String *_291_ref = &_291;
                                        String _1000038 = String_str(_291_ref);
                                        String* _1000037 = &_1000038; // ref
                                        IO_println(_1000037);
                                        int _296 = -1;
                                        String_delete(_1000038);
                                        _332 = _296;
                                    } else {
                                        int _330;
                                        /* let */ {
                                            double _301 = glfwGetTime();
                                            double t0 = _301;
                                            OrbitCam _309 = OrbitCam_make();
                                            AppState _315 = AppState_init(ctx, win, surf, gpu, _309, init_MINUS_w, init_MINUS_h, t0, t0, 120.0f);
                                            AppState app = _315;
                                            AppState* _319 = alloc_MINUS_app_MINUS_state(app);
                                            AppState* st_MINUS_ptr = _319;
                                            ca_install_callbacks(win);
                                            run_MINUS_app_MINUS_loop(st_MINUS_ptr);
                                            int _329 = 0;
                                            _330 = _329;
                                        }
                                        int _331 = _330;
                                        _332 = _331;
                                    }
                                    _333 = _332;
                                    String_delete(fmt_MINUS_str);
                                }
                                _334 = _333;
                            }
                            else UNHANDLED("main.carp", 177);
                            int _335 = _334;
                            _336 = _335;
                        }
                        _337 = _336;
                    }
                    int _338 = _337;
                    _339 = _338;
                }
                int _340 = _339;
                _341 = _340;
            }
            _342 = _341;
        }
        int _343 = _342;
        _344 = _343;
        String_delete(s_MINUS_bdil);
        String_delete(s_MINUS_bgc);
        String_delete(s_MINUS_bmop);
        String_delete(s_MINUS_init);
        String_delete(s_MINUS_mdown);
        String_delete(s_MINUS_ninit);
        String_delete(s_MINUS_nprep);
        String_delete(s_MINUS_patlas);
        String_delete(s_MINUS_poke);
        String_delete(s_MINUS_rm);
        String_delete(s_MINUS_spre);
        String_delete(s_MINUS_sscan);
        String_delete(s_MINUS_ssuf);
        String_delete(s_MINUS_step);
    }
    return _344;
}

float max__float(float a, float b) {
    float _16;
    bool _9 = Float__GT_(a, b);
    if (_9) {
        float _12 = a;
        _16 = _12;
    } else {
        float _15 = b;
        _16 = _15;
    }
    return _16;
}

int max__int(int a, int b) {
    int _16;
    bool _9 = Int__GT_(a, b);
    if (_9) {
        int _12 = a;
        _16 = _12;
    } else {
        int _15 = b;
        _16 = _15;
    }
    return _16;
}

float min__float(float a, float b) {
    float _16;
    bool _9 = Float__LT_(a, b);
    if (_9) {
        float _12 = a;
        _16 = _12;
    } else {
        float _15 = b;
        _16 = _15;
    }
    return _16;
}

int min__int(int a, int b) {
    int _16;
    bool _9 = Int__LT_(a, b);
    if (_9) {
        int _12 = a;
        _16 = _12;
    } else {
        int _15 = b;
        _16 = _15;
    }
    return _16;
}

bool not(bool a) {
    bool _6 = Bool_not(a);
    return _6;
}

bool null_QMARK___CAGPU(CAGPU* p) {
    CAGPU* _11 = p; // From the 'the' function.
    bool _12 = Pointer_eq__CAGPU(NULL, _11);
    return _12;
}

bool null_QMARK___CChar(CChar* p) {
    CChar* _11 = p; // From the 'the' function.
    bool _12 = Pointer_eq__CChar(NULL, _11);
    return _12;
}

bool null_QMARK___FILE(FILE* p) {
    FILE* _11 = p; // From the 'the' function.
    bool _12 = Pointer_eq__FILE(NULL, _11);
    return _12;
}

bool null_QMARK___GLFWwindow(GLFWwindow* p) {
    GLFWwindow* _11 = p; // From the 'the' function.
    bool _12 = Pointer_eq__GLFWwindow(NULL, _11);
    return _12;
}

bool null_QMARK___WGPUContext(WGPUContext* p) {
    WGPUContext* _11 = p; // From the 'the' function.
    bool _12 = Pointer_eq__WGPUContext(NULL, _11);
    return _12;
}

void* ref_MINUS__GT_ptr__double(void* r) { return r; }
void* ref_MINUS__GT_ptr__int(void* r) { return r; }
void run_MINUS_app_MINUS_loop(AppState* st) {
      extern void app_MINUS_tick(AppState*);
  #ifdef __EMSCRIPTEN__
      emscripten_set_main_loop_arg((em_arg_callback_func)app_MINUS_tick, st, 0, 1);
  #else
      while (!glfwWindowShouldClose(st->win)) {
          app_MINUS_tick(st);
      }
  #endif
  }
