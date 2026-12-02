# CA Workshop (`ca_workshop`)

**Live WebGPU Synth:** [https://sqrew.github.io/ca_workshop/](https://sqrew.github.io/ca_workshop/)

![CA Workshop — 3D Sierpinski Tetrahedron in Sparse Bricks](preview.jpg)

**Universal $64^3 \to 1024^3$ Sparse-Brick WebGPU 3D Cellular Automata & Morphogenesis Synth** — built in **Carp -> C99 -> WebAssembly + WebGPU**.

## Highlights
- **Unified 2-Level $8^3$ Sparse Brick Pool (`64³ .. 1024³`, up to `131,072` `f16` bricks / `67.1M` pool voxels)**: Allocates $8\times 8\times 8$ bricks on demand with 2D indirect dispatch, lock-free 26-neighbor frontier dilation, and automatic 27-neighbor empty-moat garbage collection—so fractal cathedrals like a full $1024^3$ **3D Sierpinski Tetrahedron** ($D = 2.0$, >99.5% empty space) grow all the way across a billion-voxel arena.
- **Live WGSL Rule Hot-Swap (`fn step_cell(ctx: CellCtx) -> vec4<f32>`)**:
  - Every active $8^3$ brick preloads its complete $10\times 10\times 10$ neighbor halo (`16,000 B` workgroup shared memory) for zero-latency `nb(ctx, dx, dy, dz)`, `alive`, `firing`, `count_tetra_fcc`, `count_vn`, `count_moore`, `count_firing_moore`, and 19-point isotropic `laplacian19(ctx)`.
  - Long-range multi-scale rules (`3D MNCA`) sample concentric icosahedral shells via `shell_avg(ctx, radius)` across the $10^3$-guttered `RGBA8Unorm` Brick Atlas + 5-mip $128^3$ Coarse Pyramid.
  - Comment headers (`// @param x: Label | def | min | max | step`) auto-generate live GPU uniform sliders (`ctx.p.xyzw`).
- **Dual-Mode 3D Optics**:
  - **Shaded Voxel Cubes**: Exact 2-Level (`8³` Page-Table -> `1³` Voxel) Amanatides–Woo DDA with 4-corner Mojang/0fps Voxel Ambient Occlusion read directly from the $10^3$ guttered brick atlas, chamfer bevels, and mip-cone shadows.
  - **Confocal Volumetric Glow**: Hardware-trilinear Beer–Lambert integration + Tyndall scattering, plus an analytic **MRI Cutaway Slice** plane.

## Build & Run

```bash
./build.sh
python3 -m http.server 8009
# Open http://localhost:8009
```
