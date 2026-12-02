#ifndef CA_WGPU_H
#define CA_WGPU_H

#include <GLFW/glfw3.h>
#include "wgpu_render_helpers.h"
#include <math.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif

#define CA_DEFAULT_GRID_N 128u
#define CA_STATS_U32S     16u
#define CA_STATS_BYTES    (CA_STATS_U32S * sizeof(uint32_t))
#define CA_UNI_FLOATS     48

/* ============================================================================
 * Live JS <-> Carp / C99 Parameter Bridge
 * ============================================================================ */
static uint32_t g_max_arena_n     = 1024u;
static bool     g_high_vram_pool  = true;
static bool     g_ultra_vram_pool = false;
static uint32_t g_ui_grid_n      = CA_DEFAULT_GRID_N; /* Boot at 128^3 sparse bricks */
static float    g_ui_dt          = 0.25f;
static float    g_ui_tick_hz     = 8.0f;   /* Rhythmic 8 gen/s default for discrete fractals; 60 = full rate */
static int      g_ui_substeps    = 1;      /* Substeps/frame when tick_hz >= 60 */
static int      g_ui_paused      = 0;
static int      g_ui_headless    = 0;
static int      g_prev_headless  = 0;
static int      g_ui_warp_cap    = 256;
static int      g_crack_batch    = 24;
static int      g_inflight_batches = 0;
static uint32_t g_done_steps     = 0u;
static double   g_gov_t0         = 0.0;
static uint32_t g_gov_steps      = 0u;
static uint32_t g_gov_batches    = 0u;
static double   g_last_stats_req_t = 0.0;
static double   g_batch_t0       = 0.0;
static float    g_last_batch_ms  = 0.0f;
static int      g_last_batch_n   = 1;
static float    g_tick_accum     = 0.0f;

static float    g_ui_seed_mode     = 1.0f;  /* 0=Center Spark, 1=Corner Spark, 2=Symm 3x3x3, 3=Noise Sphere, 4=Ring, 5=Empty */
static float    g_ui_seed_radius   = 6.0f;
static float    g_ui_seed_density  = 0.42f;
static float    g_ui_wall_mode     = 1.0f;  /* 1.0=Bounded Box, 0.0=Periodic Torus */

static float    g_ui_render_mode   = 0.0f;  /* 0.0=Crisp Shaded Voxel Cubes, 1.0=Volumetric Cloud */
static float    g_prev_render_mode = 0.0f;
static float    g_ui_vox_iso       = 0.08f;
static float    g_ui_edge_grid     = 0.32f;
static float    g_ui_ao_strength   = 0.85f;

static float    g_ui_light_rig     = 0.0f;  /* 0=Sun Canopy, 1=Orbiting Sun, 2=Cursor Lamp */
static float    g_ui_light_int     = 1.35f;
static float    g_ui_shadow_dens   = 1.10f;
static float    g_ui_glow_emit     = 0.45f;

static float    g_ui_cust_px       = 1.0f;
static float    g_ui_cust_py       = 1.0f;
static float    g_ui_cust_pz       = 0.85f;
static float    g_ui_cust_pw       = 0.0f;
static float    g_ui_mod_custom    = 0.0f;  /* 0=Built-in boot rule, 1=Live JIT custom rule */

static float    g_ui_mri_slice     = 0.0f;  /* 0..0.95 cutaway */
static float    g_ui_mri_plane     = 0.0f;  /* 0=Cam, 1=Y, 2=X, 3=Z */
static float    g_ui_bg_mode       = 0.0f;  /* 0=Dark Lab, 1=Deep Space, 2=Studio Slate, 3=OLED #000 */
static float    g_ui_brush_rad     = 4.5f;
static float    g_ui_brush_tool    = 1.0f;  /* 1=Spark 1-Vox, 2=Seed Sphere, 3=Carve/Erase Sphere */

static float    g_ui_palette_mode  = 0.0f;  /* 0=Rule RGB, 1=Coord Prism, 2=Thermal Heat, 3=Radial Shell */
static float    g_prev_palette     = 0.0f;
static float    g_ui_density_gain  = 1.25f;
static float    g_ui_god_rays      = 0.40f;
static float    g_ui_ambient_floor = 0.20f;

static int      g_ui_mouse_over    = 0;
static int      g_ui_auto_spin     = 1;
static int      g_cam_recenter     = 0;
static int      g_js_mod_keys      = 0;
static int      g_ui_pending_cmd    = 0; /* 1=reset, 2=spark_center, 4=step_1, 5=bookmark, 6=restore, 7=recenter */
static float    g_scroll_delta      = 0.0f;
static int      g_two_finger_active = 0;
static float    g_touch_pan_dx      = 0.0f;
static float    g_touch_pan_dy      = 0.0f;

static char     g_pending_wgsl[32768] = {0};
static bool     g_custom_wgsl_dirty   = false;

static uint32_t ca_snap_arena_n(uint32_t raw_n) {
    uint32_t n = (raw_n >= 768u) ? 1024u :
                 ((raw_n >= 384u) ? 512u :
                 ((raw_n >= 200u) ? 256u :
                 ((raw_n >= 96u)  ? 128u : 64u)));
    if (n > g_max_arena_n) n = g_max_arena_n;
    return n;
}

static int ca_initial_crack_batch(uint32_t grid_n) {
    int b = (grid_n >= 512u) ? 6 : ((grid_n >= 256u) ? 12 : ((grid_n >= 128u) ? 24 : 64));
    if (b > g_ui_warp_cap) b = g_ui_warp_cap;
    if (b < 1) b = 1;
    return b;
}

static WGPUContext* ca_create_context(void) {
    WGPUContext* ctx = (WGPUContext*)calloc(1, sizeof(WGPUContext));
    if (!ctx) return NULL;

    ctx->instance = wgpuCreateInstance(NULL);
    if (!ctx->instance) {
        wgpu_set_error("wgpuCreateInstance failed");
        free(ctx);
        return NULL;
    }

    AdapterResult ar = {0};
    WGPURequestAdapterCallbackInfo adapter_cb = {
        .mode      = WGPUCallbackMode_AllowSpontaneous,
        .callback  = on_adapter,
        .userdata1 = &ar,
    };
    WGPURequestAdapterOptions options = {
        .nextInChain          = NULL,
#ifdef __EMSCRIPTEN__
        .featureLevel         = WGPUFeatureLevel_Undefined,
#else
        .featureLevel         = WGPUFeatureLevel_Core,
#endif
        .powerPreference      = WGPUPowerPreference_HighPerformance,
        .forceFallbackAdapter = false,
#ifdef __EMSCRIPTEN__
        .backendType          = WGPUBackendType_Undefined,
#else
        .backendType          = WGPUBackendType_Vulkan,
#endif
        .compatibleSurface    = NULL,
    };
    wgpuInstanceRequestAdapter(ctx->instance, &options, adapter_cb);
#ifdef __EMSCRIPTEN__
    while (!ar.done) emscripten_sleep(10);
#else
    while (!ar.done) wgpuInstanceProcessEvents(ctx->instance);
#endif

    if (!ar.adapter) {
        wgpu_set_error("wgpuInstanceRequestAdapter failed");
        wgpuInstanceRelease(ctx->instance);
        free(ctx);
        return NULL;
    }
    ctx->adapter = ar.adapter;

    WGPULimits sup = WGPU_LIMITS_INIT;
    wgpuAdapterGetLimits(ctx->adapter, &sup);

    WGPULimits req      = WGPU_LIMITS_INIT;
    uint64_t want_bytes = 536870912ull; /* 512 MiB */
    uint64_t eff_buf    = 268435456ull;
    uint64_t eff_store  = 134217728ull;
    if (sup.maxBufferSize != WGPU_LIMIT_U64_UNDEFINED && sup.maxBufferSize > 0) {
        req.maxBufferSize = (sup.maxBufferSize < want_bytes) ? sup.maxBufferSize : want_bytes;
        eff_buf = req.maxBufferSize;
    }
    if (sup.maxStorageBufferBindingSize != WGPU_LIMIT_U64_UNDEFINED && sup.maxStorageBufferBindingSize > 0) {
        req.maxStorageBufferBindingSize = (sup.maxStorageBufferBindingSize < want_bytes) ? sup.maxStorageBufferBindingSize : want_bytes;
        eff_store = req.maxStorageBufferBindingSize;
    }
    g_high_vram_pool  = (eff_buf >= 268435456ull && eff_store >= 268435456ull);
    g_ultra_vram_pool = (eff_buf >= 536870912ull && eff_store >= 536870912ull);
    g_max_arena_n     = 1024u;

    DeviceResult dr = {0};
    WGPURequestDeviceCallbackInfo device_cb = {
        .mode      = WGPUCallbackMode_AllowSpontaneous,
        .callback  = on_device,
        .userdata1 = &dr,
    };
#ifdef __EMSCRIPTEN__
    WGPUDeviceDescriptor device_desc = {
        .requiredFeatureCount = 0,
        .requiredFeatures     = NULL,
        .requiredLimits       = &req,
        .uncapturedErrorCallbackInfo = {
            .callback = on_device_error,
        },
    };
#else
    WGPUFeatureName required_features[] = { (WGPUFeatureName)WGPUNativeFeature_ShaderInt64 };
    WGPUDeviceDescriptor device_desc = {
        .requiredFeatureCount = 1,
        .requiredFeatures     = required_features,
        .requiredLimits       = &req,
        .uncapturedErrorCallbackInfo = {
            .callback = on_device_error,
        },
    };
#endif
    wgpuAdapterRequestDevice(ctx->adapter, &device_desc, device_cb);
#ifdef __EMSCRIPTEN__
    while (!dr.done) emscripten_sleep(10);
#else
    while (!dr.done) wgpuInstanceProcessEvents(ctx->instance);
#endif

    if (!dr.device) {
        wgpu_set_error("wgpuAdapterRequestDevice failed");
        wgpuAdapterRelease(ctx->adapter);
        wgpuInstanceRelease(ctx->instance);
        free(ctx);
        return NULL;
    }
    ctx->device = dr.device;
    ctx->queue  = wgpuDeviceGetQueue(ctx->device);
    return ctx;
}

enum CAShaderSlot {
    CA_SH_NAV_INIT = 0,
    CA_SH_SEED_SCAN,
    CA_SH_NAV_PREP,
    CA_SH_INIT,
    CA_SH_POKE,
    CA_SH_STEP_DEFAULT,
    CA_SH_STEP_PREFIX,
    CA_SH_STEP_SUFFIX,
    CA_SH_PACK_ATLAS,
    CA_SH_MIP_DOWN,
    CA_SH_BRICK_GC,
    CA_SH_BRICK_DILATE,
    CA_SH_BM_OP,
    CA_SH_RAYMARCH,
    CA_SH_COUNT
};

static char* g_shader_table[CA_SH_COUNT] = {0};

static void ca_set_shader(int slot, const char* wgsl_src) {
    if (slot >= 0 && slot < CA_SH_COUNT && wgsl_src) {
        if (g_shader_table[slot]) {
            free(g_shader_table[slot]);
            g_shader_table[slot] = NULL;
        }
        size_t len = strlen(wgsl_src) + 1u;
        char* copy = (char*)malloc(len);
        if (copy) {
            memcpy(copy, wgsl_src, len);
            g_shader_table[slot] = copy;
        }
    }
}

static GLFWwindow* g_ca_win = NULL;

static void ca_scroll_cb(GLFWwindow* win, double xoff, double yoff) {
    (void)win;
    (void)xoff;
    if (g_ui_mouse_over != 0) return;
    g_scroll_delta += (float)yoff;
}

static void ca_install_callbacks(GLFWwindow* win) {
    g_ca_win = win;
    glfwSetScrollCallback(win, ca_scroll_cb);
}

static float ca_consume_scroll(void) {
    float d = g_scroll_delta;
    g_scroll_delta = 0.0f;
    return d;
}

static int   ca_ui_mouse_over(void)     { return g_ui_mouse_over; }
static int   ca_ui_auto_spin(void)      { return g_ui_auto_spin; }
static int   ca_two_finger_active(void) { return g_two_finger_active; }
static float ca_get_brush_tool(void)    { return g_ui_brush_tool; }

static float ca_consume_touch_pan_x(void) {
    float d = g_touch_pan_dx;
    g_touch_pan_dx = 0.0f;
    return d;
}

static float ca_consume_touch_pan_y(void) {
    float d = g_touch_pan_dy;
    g_touch_pan_dy = 0.0f;
    return d;
}

static int ca_consume_recenter(void) {
    int r = g_cam_recenter;
    g_cam_recenter = 0;
    return r;
}

static int ca_mod_shift(GLFWwindow* win) {
    if (g_js_mod_keys & 1) return 1;
    return (win && (glfwGetKey(win, 340) == GLFW_PRESS || glfwGetKey(win, 344) == GLFW_PRESS)) ? 1 : 0;
}

static int ca_mod_alt(GLFWwindow* win) {
    if (g_js_mod_keys & 2) return 1;
    return (win && (glfwGetKey(win, 342) == GLFW_PRESS || glfwGetKey(win, 346) == GLFW_PRESS)) ? 1 : 0;
}

static void ca_stop_auto_spin(void) {
    if (g_ui_auto_spin != 0) {
        g_ui_auto_spin = 0;
#ifdef __EMSCRIPTEN__
        emscripten_run_script("if(window.ca_sync_spin)window.ca_sync_spin(false);");
#endif
    }
}

static void ca_set_param_internal(int id, float val) {
    switch (id) {
        case 0:  g_ui_dt            = val; break;
        case 1:  g_ui_tick_hz       = fmaxf(0.25f, val); g_tick_accum = 0.0f; break;
        case 2:  g_ui_substeps      = (int)(val + 0.5f); if (g_ui_substeps < 1) g_ui_substeps = 1; if (g_ui_substeps > 32) g_ui_substeps = 32; break;
        case 3:  g_ui_paused        = (val > 0.5f) ? 1 : 0; break;
        case 4:  g_ui_headless      = (val > 0.5f) ? 1 : 0; break;
        case 5:  g_ui_warp_cap      = (int)(val + 0.5f); if (g_ui_warp_cap < 1) g_ui_warp_cap = 1; if (g_ui_warp_cap > 1024) g_ui_warp_cap = 1024; break;
        case 6:  g_ui_grid_n        = ca_snap_arena_n((uint32_t)(val + 0.5f)); break;
        case 7:  g_ui_seed_mode     = val; break;
        case 8:  g_ui_seed_radius   = fmaxf(1.0f, val); break;
        case 9:  g_ui_seed_density  = fminf(1.0f, fmaxf(0.01f, val)); break;
        case 10: g_ui_wall_mode     = val; break;
        case 11: g_ui_render_mode   = val; break;
        case 12: g_ui_vox_iso       = fminf(0.95f, fmaxf(0.005f, val)); break;
        case 13: g_ui_edge_grid     = fminf(1.5f, fmaxf(0.0f, val)); break;
        case 14: g_ui_ao_strength   = fminf(2.0f, fmaxf(0.0f, val)); break;
        case 15: g_ui_light_rig     = val; break;
        case 16: g_ui_light_int     = fmaxf(0.0f, val); break;
        case 17: g_ui_shadow_dens   = fmaxf(0.0f, val); break;
        case 18: g_ui_glow_emit     = fmaxf(0.0f, val); break;
        case 19: g_ui_cust_px       = val; break;
        case 20: g_ui_cust_py       = val; break;
        case 21: g_ui_cust_pz       = val; break;
        case 22: g_ui_cust_pw       = val; break;
        case 23: g_ui_mod_custom    = (val > 0.5f) ? 1.0f : 0.0f; break;
        case 24: g_ui_mri_slice     = fminf(0.95f, fmaxf(0.0f, val)); break;
        case 25: g_ui_mri_plane     = val; break;
        case 26: g_ui_bg_mode       = val; break;
        case 27: g_ui_brush_rad     = fminf(32.0f, fmaxf(1.0f, val)); break;
        case 28: g_ui_brush_tool    = val; break;
        case 29: g_ui_palette_mode  = val; break;
        case 30: g_ui_density_gain  = fmaxf(0.05f, val); break;
        case 31: g_ui_god_rays      = fmaxf(0.0f, val); break;
        case 32: g_ui_ambient_floor = fmaxf(0.01f, val); break;
        case 33: g_ui_mouse_over    = (val > 0.5f) ? 1 : 0; break;
        case 34: g_ui_auto_spin     = (val > 0.5f) ? 1 : 0; break;
        case 35: g_js_mod_keys      = (int)(val + 0.5f); break;
        case 36: g_scroll_delta    += val; break;
        case 37: g_two_finger_active = (val > 0.5f) ? 1 : 0; if (!g_two_finger_active) { g_touch_pan_dx = 0.0f; g_touch_pan_dy = 0.0f; } break;
        case 38: g_touch_pan_dx    += val; break;
        case 39: g_touch_pan_dy    += val; break;
        default: break;
    }
}

static void ca_trigger_cmd_internal(int cmd) {
    if (cmd == 7) {
        g_cam_recenter = 1;
    } else {
        g_ui_pending_cmd = cmd;
    }
}

#ifdef __EMSCRIPTEN__
EMSCRIPTEN_KEEPALIVE void ca_resize_canvas(int w, int h) {
    if (g_ca_win && w > 64 && h > 64) {
        glfwSetWindowSize(g_ca_win, w, h);
    }
}
EMSCRIPTEN_KEEPALIVE void ca_set_param(int id, float val) { ca_set_param_internal(id, val); }
EMSCRIPTEN_KEEPALIVE void ca_trigger_cmd(int cmd)         { ca_trigger_cmd_internal(cmd); }
EMSCRIPTEN_KEEPALIVE const char* ca_get_step_prefix(void) {
    return g_shader_table[CA_SH_STEP_PREFIX] ? g_shader_table[CA_SH_STEP_PREFIX] : "";
}
EMSCRIPTEN_KEEPALIVE const char* ca_get_step_suffix(void) {
    return g_shader_table[CA_SH_STEP_SUFFIX] ? g_shader_table[CA_SH_STEP_SUFFIX] : "";
}
EMSCRIPTEN_KEEPALIVE void ca_set_custom_wgsl(const char* src) {
    if (!src) return;
    strncpy(g_pending_wgsl, src, sizeof(g_pending_wgsl) - 1u);
    g_pending_wgsl[sizeof(g_pending_wgsl) - 1u] = '\0';
    g_custom_wgsl_dirty = true;
}
#endif

typedef struct CAGPU {
    WGPUContext* ctx;

    uint32_t grid_n;
    uint64_t voxels;
    uint32_t pt_dim;
    uint32_t pt_voxels;
    uint32_t max_bricks;
    uint64_t pool_voxels;
    uint32_t nav_u32s;
    uint32_t coarse_dim;
    uint32_t atlas_dim_xy;
    uint32_t atlas_dim_z;
    uint32_t mip_dims[5];
    uint32_t mip_strides[5];
    uint32_t mip_offsets[5];
    uint32_t mip_total_elems;
    uint32_t bm_cap;

    WGPUBuffer sim_uni[2];
    WGPUBuffer brick_nav;
    WGPUBuffer indirect_buf;
    WGPUBuffer state_a;
    WGPUBuffer state_b;
    WGPUBuffer mip_pack_buf;
    WGPUBuffer stats_gpu;
    WGPUBuffer stats_map;

    WGPUBuffer mip_uni[4];
    WGPUBuffer prep_step_uni[2]; /* (next_ping, inc_step=1, 0, 0) */
    WGPUBuffer pack_uni[2];      /* (src_ping, full_pack=1, 0, 0) */
    WGPUBuffer pack_fast_uni[2]; /* (src_ping, full_pack=0, 0, 0) */
    WGPUBuffer gc_uni[2];
    WGPUBuffer dil_step_uni[2];
    WGPUBuffer dil_cur_uni[2];

    WGPUBuffer bm_meta;
    WGPUBuffer bm_pool;
    WGPUBuffer bm_save_uni[2];
    WGPUBuffer bm_load_uni[2];
    uint32_t   bm_grid_n;
    uint32_t   bm_step;
    bool       has_bookmark;

    WGPUTexture     vol_tex;
    WGPUTextureView vol_view;
    WGPUTexture     atlas_tex;
    WGPUTextureView atlas_view;
    WGPUTexture     page_tex;
    WGPUTextureView page_view;
    WGPUSampler     vol_samp;
    WGPUSampler     atlas_samp;

    WGPUComputePipeline p_nav_init;
    WGPUComputePipeline p_seed_scan;
    WGPUComputePipeline p_nav_prep;
    WGPUComputePipeline p_init;
    WGPUComputePipeline p_poke;
    WGPUComputePipeline p_step_default;
    WGPUComputePipeline p_step_custom;
    WGPUComputePipeline p_pack_atlas;
    WGPUComputePipeline p_mip_down;
    WGPUComputePipeline p_brick_gc;
    WGPUComputePipeline p_brick_dilate;
    WGPUComputePipeline p_bm_op;
    WGPUComputePipeline p_sync_indirect;
    WGPURenderPipelineWrapper* p_raymarch;

    WGPUBindGroup bg_nav_init;
    WGPUBindGroup bg_sync_indirect;
    WGPUBindGroup bg_seed_scan[2];
    WGPUBindGroup bg_nav_prep[2];
    WGPUBindGroup bg_init[2];
    WGPUBindGroup bg_poke[2];
    WGPUBindGroup bg_step_default[2];
    WGPUBindGroup bg_step_custom[2];
    WGPUBindGroup bg_pack_atlas_step[2];
    WGPUBindGroup bg_pack_atlas_fast[2];
    WGPUBindGroup bg_pack_atlas_cur[2];
    WGPUBindGroup bg_mip_down[4];
    WGPUBindGroup bg_brick_gc[2];
    WGPUBindGroup bg_brick_dilate_step[2];
    WGPUBindGroup bg_brick_dilate_cur[2];
    WGPUBindGroup bg_bm_save[2];
    WGPUBindGroup bg_bm_load[2];
    WGPUBindGroup bg_raymarch;
    bool          has_custom_step;
    bool          custom_uses_shells;

    int      ping;
    uint32_t step_count;
    float    sps_ema;
    uint32_t prev_sps_step;
    double   prev_sps_time;
    double   cur_mass;
    float    sum_r;
    float    sum_g;
    float    sum_b;
    float    peak_val;
    uint32_t active_voxels;
    uint32_t active_bricks;
    uint32_t pool_full;
} CAGPU;

static float ca_gpu_grid_n(CAGPU* w) {
    return w ? (float)w->grid_n : (float)CA_DEFAULT_GRID_N;
}

static bool     g_stats_mapping = false;
static uint32_t g_stats_shadow[CA_STATS_U32S] = {0};
static bool     g_stats_fresh   = false;

static void ca_queue_work_done_cb(WGPUQueueWorkDoneStatus status, WGPUStringView message, void* ud1, void* ud2) {
    (void)status;
    (void)message;
    (void)ud2;
    if (g_inflight_batches > 0) g_inflight_batches--;
    uint32_t completed_n = (uint32_t)(uintptr_t)ud1;
    g_done_steps += completed_n;
    double now = glfwGetTime();
    if (completed_n == 0u) return;
    if (g_gov_t0 <= 0.0) {
        g_gov_t0       = now;
        g_gov_steps    = 0u;
        g_gov_batches  = 0u;
        g_last_batch_n = (int)completed_n;
        return;
    }
    g_gov_steps   += completed_n;
    g_gov_batches += 1u;
    double win_s = now - g_gov_t0;
    if (win_s >= 0.16 && g_gov_batches > 0u) {
        double avg_ms = (win_s * 1000.0) / (double)g_gov_batches;
        if (avg_ms > 0.2 && avg_ms < 2000.0) {
            g_last_batch_ms = (float)avg_ms;
            g_last_batch_n  = (int)(g_gov_steps / g_gov_batches);
            if (g_ui_headless && !g_ui_paused) {
                int min_floor = (g_ui_grid_n >= 512u) ? 1 : ((g_ui_grid_n >= 256u) ? 2 : 8);
                if (avg_ms < 68.0) {
                    g_crack_batch = (int)((double)g_crack_batch * 1.32) + 2;
                } else if (avg_ms > 150.0) {
                    g_crack_batch = (int)((double)g_crack_batch * 0.84);
                    if (g_crack_batch < min_floor) g_crack_batch = min_floor;
                }
                if (g_crack_batch > g_ui_warp_cap) g_crack_batch = g_ui_warp_cap;
                if (g_crack_batch < 1) g_crack_batch = 1;
            }
        }
        g_gov_t0      = now;
        g_gov_steps   = 0u;
        g_gov_batches = 0u;
    }
}

static void ca_stats_map_cb(WGPUMapAsyncStatus status, WGPUStringView message, void* ud1, void* ud2) {
    (void)message;
    (void)ud2;
    g_stats_mapping = false;
    if (!g_ui_headless && g_batch_t0 > 0.0) {
        g_last_batch_ms = (float)((glfwGetTime() - g_batch_t0) * 1000.0);
    }
    if (status == WGPUMapAsyncStatus_Success) {
        WGPUBuffer buf = (WGPUBuffer)ud1;
        const void* ptr = wgpuBufferGetConstMappedRange(buf, 0, CA_STATS_BYTES);
        if (ptr) {
            memcpy(g_stats_shadow, ptr, CA_STATS_BYTES);
            g_stats_fresh = true;
        }
        wgpuBufferUnmap(buf);
    }
}

static WGPUBuffer ca_make_buf(WGPUContext* ctx, uint64_t size, WGPUBufferUsage usage, const void* init_data) {
    WGPUBufferDescriptor d = {
        .usage            = usage,
        .size             = size,
        .mappedAtCreation = init_data ? 1 : 0,
    };
    WGPUBuffer b = wgpuDeviceCreateBuffer(ctx->device, &d);
    if (b && init_data) {
        void* m = wgpuBufferGetMappedRange(b, 0, size);
        if (m) memcpy(m, init_data, (size_t)size);
        wgpuBufferUnmap(b);
    }
    return b;
}

static WGPUBindGroup ca_make_cbg(WGPUContext* ctx, WGPUComputePipeline pipe, WGPUBindGroupEntry* entries, uint32_t count) {
    WGPUBindGroupLayout bgl = wgpuComputePipelineGetBindGroupLayout(pipe, 0);
    if (!bgl) return NULL;
    WGPUBindGroupDescriptor d = {
        .layout     = bgl,
        .entryCount = count,
        .entries    = entries,
    };
    WGPUBindGroup bg = wgpuDeviceCreateBindGroup(ctx->device, &d);
    wgpuBindGroupLayoutRelease(bgl);
    return bg;
}

static void ca_destroy_buf(WGPUBuffer* b) {
    if (*b) {
        wgpuBufferDestroy(*b);
        wgpuBufferRelease(*b);
        *b = NULL;
    }
}

static void ca_destroy_tex(WGPUTexture* t, WGPUTextureView* v) {
    if (*v) { wgpuTextureViewRelease(*v); *v = NULL; }
    if (*t) { wgpuTextureDestroy(*t); wgpuTextureRelease(*t); *t = NULL; }
}

static void ca_release_bg(WGPUBindGroup* bg) {
    if (*bg) { wgpuBindGroupRelease(*bg); *bg = NULL; }
}

static void ca_write_sim_uni(CAGPU* w, float u[CA_UNI_FLOATS]) {
    u[40] = (float)w->max_bricks;
    u[41] = (float)w->coarse_dim;
    u[42] = 0.0f;
    wgpuQueueWriteBuffer(w->ctx->queue, w->sim_uni[0], 0, u, CA_UNI_FLOATS * sizeof(float));
    u[42] = 1.0f;
    wgpuQueueWriteBuffer(w->ctx->queue, w->sim_uni[1], 0, u, CA_UNI_FLOATS * sizeof(float));
}

static void ca_pass_dispatch_3d(WGPUComputePassEncoder pass, WGPUComputePipeline pipe, WGPUBindGroup bg, uint32_t gx, uint32_t gy, uint32_t gz) {
    wgpuComputePassEncoderSetPipeline(pass, pipe);
    wgpuComputePassEncoderSetBindGroup(pass, 0, bg, 0, NULL);
    wgpuComputePassEncoderDispatchWorkgroups(pass, gx, gy, gz);
}

static void ca_dispatch_3d(WGPUCommandEncoder enc, WGPUComputePipeline pipe, WGPUBindGroup bg, uint32_t gx, uint32_t gy, uint32_t gz) {
    WGPUComputePassEncoder pass = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_3d(pass, pipe, bg, gx, gy, gz);
    wgpuComputePassEncoderEnd(pass);
    wgpuComputePassEncoderRelease(pass);
}

static void ca_pass_dispatch_indirect(WGPUComputePassEncoder pass, WGPUComputePipeline pipe, WGPUBindGroup bg, WGPUBuffer ind_buf, uint64_t ind_off) {
    wgpuComputePassEncoderSetPipeline(pass, pipe);
    wgpuComputePassEncoderSetBindGroup(pass, 0, bg, 0, NULL);
    wgpuComputePassEncoderDispatchWorkgroupsIndirect(pass, ind_buf, ind_off);
}

static void ca_dispatch_indirect(WGPUCommandEncoder enc, WGPUComputePipeline pipe, WGPUBindGroup bg, WGPUBuffer ind_buf, uint64_t ind_off) {
    WGPUComputePassEncoder pass = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_indirect(pass, pipe, bg, ind_buf, ind_off);
    wgpuComputePassEncoderEnd(pass);
    wgpuComputePassEncoderRelease(pass);
}

static const char* k_sync_indirect_wgsl =
    "@group(0) @binding(0) var<storage, read> nav_in: array<u32>;\n"
    "@group(0) @binding(1) var<storage, read_write> ind_out: array<u32>;\n"
    "@compute @workgroup_size(2, 1, 1)\n"
    "fn cs_main(@builtin(local_invocation_id) lid: vec3<u32>) {\n"
    "  let off = lid.x * 4u;\n"
    "  let cnt = nav_in[off];\n"
    "  if (cnt <= 65535u) {\n"
    "    ind_out[off + 0u] = cnt;\n"
    "    ind_out[off + 1u] = 1u;\n"
    "    ind_out[off + 2u] = 1u;\n"
    "    ind_out[off + 3u] = cnt;\n"
    "  } else {\n"
    "    ind_out[off + 0u] = (cnt + 63u) >> 6u;\n"
    "    ind_out[off + 1u] = 64u;\n"
    "    ind_out[off + 2u] = 1u;\n"
    "    ind_out[off + 3u] = cnt;\n"
    "  }\n"
    "}\n";

static void ca_sync_indirect(CAGPU* w, WGPUCommandEncoder enc) {
    ca_dispatch_3d(enc, w->p_sync_indirect, w->bg_sync_indirect, 1u, 1u, 1u);
}

static uint32_t ca_nav_init_wgs(const CAGPU* w) {
    uint32_t m16 = w->max_bricks << 4u;
    uint32_t tot = (m16 > w->pt_voxels) ? m16 : w->pt_voxels;
    return (tot + 63u) / 64u;
}

static void ca_clear_stats(CAGPU* w, WGPUCommandEncoder enc) {
    wgpuCommandEncoderClearBuffer(enc, w->stats_gpu, 0, CA_STATS_BYTES);
}

static void ca_clear_mip0_buf(CAGPU* w, WGPUCommandEncoder enc) {
    uint64_t mip0_bytes = (uint64_t)w->mip_strides[0] * (uint64_t)w->mip_dims[0] * (uint64_t)w->mip_dims[0] * 8ull;
    wgpuCommandEncoderClearBuffer(enc, w->mip_pack_buf, 0, mip0_bytes);
}

static void ca_copy_mips_to_tex(CAGPU* w, WGPUCommandEncoder enc) {
    for (int lv = 0; lv < 5; ++lv) {
        uint32_t dim    = w->mip_dims[lv];
        uint32_t stride = w->mip_strides[lv];
        WGPUTexelCopyBufferInfo src = {
            .buffer = w->mip_pack_buf,
            .layout = {
                .offset       = (uint64_t)w->mip_offsets[lv] * 8ull,
                .bytesPerRow  = stride * 8u,
                .rowsPerImage = dim,
            },
        };
        WGPUTexelCopyTextureInfo dst = {
            .texture  = w->vol_tex,
            .mipLevel = (uint32_t)lv,
            .origin   = {0, 0, 0},
            .aspect   = WGPUTextureAspect_All,
        };
        WGPUExtent3D ext = {dim, dim, dim};
        wgpuCommandEncoderCopyBufferToTexture(enc, &src, &dst, &ext);
    }
}

static void ca_record_mip_upload(CAGPU* w, WGPUCommandEncoder enc) {
    int      p       = w->ping;
    uint64_t ind_off = (uint64_t)p * 16ull;
    ca_clear_stats(w, enc);
    ca_clear_mip0_buf(w, enc);

    WGPUComputePassEncoder pass = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_indirect(pass, w->p_pack_atlas, w->bg_pack_atlas_cur[p], w->indirect_buf, ind_off);
    for (int lv = 0; lv < 4; ++lv) {
        uint32_t d = w->mip_dims[lv + 1];
        uint32_t g = (d + 3u) / 4u;
        ca_pass_dispatch_3d(pass, w->p_mip_down, w->bg_mip_down[lv], g, g, g);
    }
    ca_pass_dispatch_indirect(pass, w->p_brick_dilate, w->bg_brick_dilate_cur[p], w->indirect_buf, ind_off);
    wgpuComputePassEncoderEnd(pass);
    wgpuComputePassEncoderRelease(pass);

    ca_sync_indirect(w, enc);
    ca_copy_mips_to_tex(w, enc);
}

static void ca_record_pool_clear(CAGPU* w, WGPUCommandEncoder enc) {
    wgpuCommandEncoderClearBuffer(enc, w->state_a,      0, w->pool_voxels * 8ull);
    wgpuCommandEncoderClearBuffer(enc, w->state_b,      0, w->pool_voxels * 8ull);
    wgpuCommandEncoderClearBuffer(enc, w->mip_pack_buf, 0, (uint64_t)w->mip_total_elems * 8ull);
}

static void ca_record_seed_passes(CAGPU* w, WGPUCommandEncoder enc, int p) {
    ca_record_pool_clear(w, enc);

    WGPUComputePassEncoder pass = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_3d(pass, w->p_nav_init, w->bg_nav_init, ca_nav_init_wgs(w), 1u, 1u);
    uint32_t sg = (w->pt_dim + 3u) / 4u;
    ca_pass_dispatch_3d(pass, w->p_seed_scan, w->bg_seed_scan[p], sg, sg, sg);
    wgpuComputePassEncoderEnd(pass);
    wgpuComputePassEncoderRelease(pass);

    ca_sync_indirect(w, enc);
    ca_dispatch_indirect(enc, w->p_init, w->bg_init[p], w->indirect_buf, (uint64_t)p * 16ull);
    ca_record_mip_upload(w, enc);
}

static void ca_record_poke_passes(CAGPU* w, WGPUCommandEncoder enc, int p, float act) {
    if (act < 2.5f) {
        /* Allocate 16x16x16 brick neighborhood around ray target before writing spark/sphere */
        ca_dispatch_3d(enc, w->p_seed_scan, w->bg_seed_scan[p], 4u, 4u, 4u);
        ca_sync_indirect(w, enc);
    }
    ca_dispatch_indirect(enc, w->p_poke, w->bg_poke[p], w->indirect_buf, (uint64_t)p * 16ull);
    ca_record_mip_upload(w, enc);
}

static void ca_record_sim_step(CAGPU* w, WGPUCommandEncoder enc, bool sync_final) {
    if (sync_final) {
        ca_clear_stats(w, enc);
    }

    int      p         = w->ping;
    int      p_nx      = 1 - p;
    uint64_t ind_off   = (uint64_t)p * 16ull;
    bool     use_cust  = (g_ui_mod_custom > 0.5f) && w->has_custom_step && (w->p_step_custom != NULL);
    bool     need_full = sync_final || (use_cust && w->custom_uses_shells);

    /* ComputePass 1: Indirect 8^3 Brick Rule Step (10x10x10 LDS Halo + Mip/Atlas Shells) */
    ca_dispatch_indirect(enc, use_cust ? w->p_step_custom : w->p_step_default,
                              use_cust ? w->bg_step_custom[p] : w->bg_step_default[p],
                              w->indirect_buf, ind_off);

    if (need_full) {
        ca_clear_mip0_buf(w, enc);
    }

    /* ComputePass 2: NavPrep (+1 GPU step) -> PackAtlas (or FastFlagScan) -> [MipDown x4] -> BrickGC -> BrickDilate */
    WGPUComputePassEncoder pass2 = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_3d(pass2, w->p_nav_prep, w->bg_nav_prep[p_nx], 1u, 1u, 1u);
    ca_pass_dispatch_indirect(pass2, w->p_pack_atlas,
                              need_full ? w->bg_pack_atlas_step[p] : w->bg_pack_atlas_fast[p],
                              w->indirect_buf, ind_off);
    if (need_full) {
        for (int lv = 0; lv < 4; ++lv) {
            uint32_t d = w->mip_dims[lv + 1];
            uint32_t g = (d + 3u) / 4u;
            ca_pass_dispatch_3d(pass2, w->p_mip_down, w->bg_mip_down[lv], g, g, g);
        }
    }
    ca_pass_dispatch_indirect(pass2, w->p_brick_gc,     w->bg_brick_gc[p],          w->indirect_buf, ind_off);
    ca_pass_dispatch_indirect(pass2, w->p_brick_dilate, w->bg_brick_dilate_step[p], w->indirect_buf, ind_off);
    wgpuComputePassEncoderEnd(pass2);
    wgpuComputePassEncoderRelease(pass2);

    w->ping = p_nx;
    w->step_count++;

    ca_sync_indirect(w, enc);
    if (need_full) {
        ca_copy_mips_to_tex(w, enc);
    }
}

static bool ca_make_step_bgs(CAGPU* w, WGPUComputePipeline pipe, WGPUBindGroup out_bg[2]) {
    WGPUBuffer states[2] = {w->state_a, w->state_b};
    out_bg[0] = NULL;
    out_bg[1] = NULL;
    for (int p = 0; p < 2; ++p) {
        WGPUBindGroupEntry e[9] = {
            {.binding = 0, .buffer = w->sim_uni[p],   .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = states[p],       .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = states[1 - p],   .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = w->brick_nav,    .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .textureView = w->vol_view},
            {.binding = 5, .sampler     = w->vol_samp},
            {.binding = 6, .textureView = w->atlas_view},
            {.binding = 7, .sampler     = w->atlas_samp},
            {.binding = 8, .textureView = w->page_view},
        };
        out_bg[p] = ca_make_cbg(w->ctx, pipe, e, 9);
    }
    if (!out_bg[0] || !out_bg[1]) {
        ca_release_bg(&out_bg[0]);
        ca_release_bg(&out_bg[1]);
        return false;
    }
    return true;
}

static bool ca_compile_custom_step(CAGPU* w, const char* user_src) {
    if (!w || !user_src || !g_shader_table[CA_SH_STEP_PREFIX] || !g_shader_table[CA_SH_STEP_SUFFIX]) {
        return false;
    }
    const char* pre = g_shader_table[CA_SH_STEP_PREFIX];
    const char* suf = g_shader_table[CA_SH_STEP_SUFFIX];
    size_t lp = strlen(pre), lu = strlen(user_src), ls = strlen(suf);
    char* full_src = (char*)malloc(lp + lu + ls + 4u);
    if (!full_src) return false;
    memcpy(full_src, pre, lp);
    full_src[lp] = '\n';
    memcpy(full_src + lp + 1u, user_src, lu);
    full_src[lp + 1u + lu] = '\n';
    memcpy(full_src + lp + 2u + lu, suf, ls);
    full_src[lp + 2u + lu + ls] = '\0';

    wgpu_set_error("");
    WGPUComputePipeline new_pipe = wgpu_create_compute_pipeline(w->ctx, full_src, "cs_main");
    free(full_src);
    if (!new_pipe) {
#ifdef __EMSCRIPTEN__
        const char* err = wgpu_last_error();
        char js[1024];
        char clean[768];
        size_t j = 0;
        for (size_t i = 0; err && err[i] && j + 2 < sizeof(clean); ++i) {
            char c = err[i];
            if (c == '\'' || c == '\\' || c == '\r') c = ' ';
            if (c == '\n') c = '|';
            clean[j++] = c;
        }
        clean[j] = '\0';
        snprintf(js, sizeof(js), "if(window.ca_on_compile)window.ca_on_compile(false,'%s');", clean);
        emscripten_run_script(js);
#endif
        return false;
    }

    WGPUBindGroup new_bg[2] = {NULL, NULL};
    if (!ca_make_step_bgs(w, new_pipe, new_bg)) {
        wgpuComputePipelineRelease(new_pipe);
        return false;
    }

    ca_release_bg(&w->bg_step_custom[0]);
    ca_release_bg(&w->bg_step_custom[1]);
    if (w->p_step_custom) {
        wgpuComputePipelineRelease(w->p_step_custom);
    }
    w->p_step_custom      = new_pipe;
    w->bg_step_custom[0]  = new_bg[0];
    w->bg_step_custom[1]  = new_bg[1];
    w->has_custom_step    = true;
    w->custom_uses_shells = (strstr(user_src, "shell_avg") != NULL ||
                             strstr(user_src, "sample_world_lod") != NULL ||
                             strstr(user_src, "vol_tex") != NULL ||
                             strstr(user_src, "atlas_tex") != NULL);
    g_ui_mod_custom       = 1.0f;
#ifdef __EMSCRIPTEN__
    emscripten_run_script("if(window.ca_on_compile)window.ca_on_compile(true,'');");
#endif
    return true;
}

static void ca_free_bookmark(CAGPU* w) {
    for (int p = 0; p < 2; ++p) {
        ca_release_bg(&w->bg_bm_save[p]);
        ca_release_bg(&w->bg_bm_load[p]);
        ca_destroy_buf(&w->bm_save_uni[p]);
        ca_destroy_buf(&w->bm_load_uni[p]);
    }
    ca_destroy_buf(&w->bm_meta);
    ca_destroy_buf(&w->bm_pool);
    w->has_bookmark = false;
    w->bm_grid_n    = 0u;
}

static bool ca_ensure_bookmark_alloc(CAGPU* w) {
    if (w->bm_pool && w->bm_grid_n == w->grid_n) return true;
    ca_free_bookmark(w);
    WGPUBufferUsage rw_store = WGPUBufferUsage_Storage | WGPUBufferUsage_CopyDst | WGPUBufferUsage_CopySrc;
    WGPUBufferUsage uni_use  = WGPUBufferUsage_Uniform | WGPUBufferUsage_CopyDst;

    w->bm_meta = ca_make_buf(w->ctx, (uint64_t)(16u + w->bm_cap) * sizeof(uint32_t), rw_store, NULL);
    w->bm_pool = ca_make_buf(w->ctx, (uint64_t)w->bm_cap * 512ull * 8ull, rw_store, NULL);
    if (!w->bm_meta || !w->bm_pool) {
        ca_free_bookmark(w);
        return false;
    }
    WGPUBuffer states[2] = {w->state_a, w->state_b};
    for (int p = 0; p < 2; ++p) {
        uint32_t us[4] = {0u, (uint32_t)p, w->bm_cap, 0u};
        uint32_t ul[4] = {1u, (uint32_t)p, w->bm_cap, 0u};
        w->bm_save_uni[p] = ca_make_buf(w->ctx, 16, uni_use, us);
        w->bm_load_uni[p] = ca_make_buf(w->ctx, 16, uni_use, ul);
        WGPUBindGroupEntry es[7] = {
            {.binding = 0, .buffer = w->sim_uni[p],     .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->bm_save_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,      .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = states[p],         .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->bm_meta,        .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .textureView = w->page_view},
            {.binding = 6, .buffer = w->bm_pool,        .size = WGPU_WHOLE_SIZE},
        };
        WGPUBindGroupEntry el[7] = {
            {.binding = 0, .buffer = w->sim_uni[p],     .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->bm_load_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,      .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = states[p],         .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->bm_meta,        .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .textureView = w->page_view},
            {.binding = 6, .buffer = w->bm_pool,        .size = WGPU_WHOLE_SIZE},
        };
        w->bg_bm_save[p] = ca_make_cbg(w->ctx, w->p_bm_op, es, 7);
        w->bg_bm_load[p] = ca_make_cbg(w->ctx, w->p_bm_op, el, 7);
    }
    w->bm_grid_n = w->grid_n;
    return true;
}

static bool ca_record_bookmark_save(CAGPU* w, WGPUCommandEncoder enc) {
    if (!w || w->active_bricks > w->bm_cap) return false;
    if (!ca_ensure_bookmark_alloc(w)) return false;
    int p = w->ping;
    wgpuCommandEncoderClearBuffer(enc, w->bm_meta, 0, 16ull);
    ca_dispatch_indirect(enc, w->p_bm_op, w->bg_bm_save[p], w->indirect_buf, (uint64_t)p * 16ull);
    w->bm_step      = w->step_count;
    w->has_bookmark = true;
    return true;
}

static bool ca_record_bookmark_restore(CAGPU* w, WGPUCommandEncoder enc) {
    if (!w || !w->has_bookmark || w->bm_grid_n != w->grid_n || !w->bm_pool) return false;
    int p = w->ping;
    ca_record_pool_clear(w, enc);
    WGPUComputePassEncoder pass = wgpuCommandEncoderBeginComputePass(enc, NULL);
    ca_pass_dispatch_3d(pass, w->p_nav_init, w->bg_nav_init,   ca_nav_init_wgs(w), 1u, 1u);
    ca_pass_dispatch_3d(pass, w->p_bm_op,    w->bg_bm_load[p], w->bm_cap,          1u, 1u);
    wgpuComputePassEncoderEnd(pass);
    wgpuComputePassEncoderRelease(pass);

    ca_sync_indirect(w, enc);
    w->step_count = w->bm_step;
    g_done_steps  = w->bm_step;
    ca_record_mip_upload(w, enc);
    return true;
}

static void ca_gpu_free_grid(CAGPU* w) {
    ca_release_bg(&w->bg_nav_init);
    ca_release_bg(&w->bg_sync_indirect);
    for (int p = 0; p < 2; ++p) {
        ca_release_bg(&w->bg_seed_scan[p]);
        ca_release_bg(&w->bg_nav_prep[p]);
        ca_release_bg(&w->bg_init[p]);
        ca_release_bg(&w->bg_poke[p]);
        ca_release_bg(&w->bg_step_default[p]);
        ca_release_bg(&w->bg_step_custom[p]);
        ca_release_bg(&w->bg_pack_atlas_step[p]);
        ca_release_bg(&w->bg_pack_atlas_fast[p]);
        ca_release_bg(&w->bg_pack_atlas_cur[p]);
        ca_release_bg(&w->bg_brick_gc[p]);
        ca_release_bg(&w->bg_brick_dilate_step[p]);
        ca_release_bg(&w->bg_brick_dilate_cur[p]);
    }
    for (int lv = 0; lv < 4; ++lv) {
        ca_release_bg(&w->bg_mip_down[lv]);
        ca_destroy_buf(&w->mip_uni[lv]);
    }
    ca_release_bg(&w->bg_raymarch);
    ca_free_bookmark(w);

    ca_destroy_buf(&w->brick_nav);
    ca_destroy_buf(&w->state_a);
    ca_destroy_buf(&w->state_b);
    ca_destroy_buf(&w->mip_pack_buf);

    ca_destroy_tex(&w->vol_tex,   &w->vol_view);
    ca_destroy_tex(&w->atlas_tex, &w->atlas_view);
    ca_destroy_tex(&w->page_tex,  &w->page_view);
}

static bool ca_gpu_alloc_grid(CAGPU* w, uint32_t grid_n) {
    WGPUContext* ctx = w->ctx;
    w->grid_n        = grid_n;
    w->voxels        = (uint64_t)grid_n * (uint64_t)grid_n * (uint64_t)grid_n;
    w->pt_dim        = grid_n >> 3u;
    w->pt_voxels     = w->pt_dim * w->pt_dim * w->pt_dim;
    w->max_bricks    = (grid_n <= 64u)  ? 512u :
                       ((grid_n <= 128u) ? 4096u :
                       ((grid_n <= 256u) ? (g_high_vram_pool ? 32768u : 16384u) :
                       ((grid_n <= 512u) ? (g_high_vram_pool ? 65536u : 32768u) :
                                           (g_ultra_vram_pool ? 131072u : (g_high_vram_pool ? 65536u : 32768u)))));
    w->pool_voxels   = (uint64_t)w->max_bricks * 512ull;
    w->nav_u32s      = 16u + 4u * w->max_bricks + w->pt_voxels;
    w->coarse_dim    = (grid_n <= 64u) ? 64u : 128u;
    w->bm_cap        = (grid_n <= 64u) ? 512u : ((grid_n <= 128u) ? 4096u : (g_high_vram_pool ? 32768u : 16384u));
    w->active_bricks = 0u;
    w->pool_full     = 0u;

    uint32_t ag     = (w->max_bricks <= 512u) ? 8u : ((w->max_bricks <= 4096u) ? 16u : ((w->max_bricks <= 32768u) ? 32u : 64u));
    uint32_t ash    = (w->max_bricks <= 512u) ? 3u : ((w->max_bricks <= 4096u) ? 4u : ((w->max_bricks <= 32768u) ? 5u : 6u));
    uint32_t az     = w->max_bricks >> (ash * 2u);
    w->atlas_dim_xy = ag * 10u;
    w->atlas_dim_z  = az * 10u;

    uint32_t off = 0u;
    for (int lv = 0; lv < 5; ++lv) {
        uint32_t d = w->coarse_dim >> lv;
        uint32_t s = (d < 32u) ? 32u : d;
        w->mip_dims[lv]    = d;
        w->mip_strides[lv] = s;
        w->mip_offsets[lv] = off;
        off += s * d * d;
    }
    w->mip_total_elems = off;

    WGPUBufferUsage rw_store = WGPUBufferUsage_Storage | WGPUBufferUsage_CopySrc | WGPUBufferUsage_CopyDst;
    WGPUBufferUsage uni_use  = WGPUBufferUsage_Uniform | WGPUBufferUsage_CopyDst;

    w->brick_nav    = ca_make_buf(ctx, (uint64_t)w->nav_u32s * sizeof(uint32_t), rw_store, NULL);
    w->state_a      = ca_make_buf(ctx, w->pool_voxels * 8ull, rw_store, NULL);
    w->state_b      = ca_make_buf(ctx, w->pool_voxels * 8ull, rw_store, NULL);
    w->mip_pack_buf = ca_make_buf(ctx, (uint64_t)w->mip_total_elems * 8ull, rw_store, NULL);
    if (!w->brick_nav || !w->state_a || !w->state_b || !w->mip_pack_buf) return false;

    for (int lv = 0; lv < 4; ++lv) {
        uint32_t u[4] = {w->mip_dims[lv], w->mip_dims[lv + 1], w->mip_offsets[lv], w->mip_offsets[lv + 1]};
        w->mip_uni[lv] = ca_make_buf(ctx, 16, uni_use, u);
    }

    WGPUTextureDescriptor td = {
        .usage         = WGPUTextureUsage_TextureBinding | WGPUTextureUsage_CopyDst,
        .dimension     = WGPUTextureDimension_3D,
        .size          = {w->coarse_dim, w->coarse_dim, w->coarse_dim},
        .format        = WGPUTextureFormat_RGBA16Float,
        .mipLevelCount = 5,
        .sampleCount   = 1,
    };
    w->vol_tex = wgpuDeviceCreateTexture(ctx->device, &td);
    WGPUTextureViewDescriptor tvd = {
        .format          = WGPUTextureFormat_RGBA16Float,
        .dimension       = WGPUTextureViewDimension_3D,
        .baseMipLevel    = 0,
        .mipLevelCount   = 5,
        .baseArrayLayer  = 0,
        .arrayLayerCount = 1,
        .aspect          = WGPUTextureAspect_All,
    };
    w->vol_view = w->vol_tex ? wgpuTextureCreateView(w->vol_tex, &tvd) : NULL;

    WGPUTextureDescriptor atd = {
        .usage         = WGPUTextureUsage_TextureBinding | WGPUTextureUsage_StorageBinding | WGPUTextureUsage_CopyDst,
        .dimension     = WGPUTextureDimension_3D,
        .size          = {w->atlas_dim_xy, w->atlas_dim_xy, w->atlas_dim_z},
        .format        = WGPUTextureFormat_RGBA8Unorm,
        .mipLevelCount = 1,
        .sampleCount   = 1,
    };
    w->atlas_tex = wgpuDeviceCreateTexture(ctx->device, &atd);
    WGPUTextureViewDescriptor atvd = {
        .format          = WGPUTextureFormat_RGBA8Unorm,
        .dimension       = WGPUTextureViewDimension_3D,
        .baseMipLevel    = 0,
        .mipLevelCount   = 1,
        .baseArrayLayer  = 0,
        .arrayLayerCount = 1,
        .aspect          = WGPUTextureAspect_All,
    };
    w->atlas_view = w->atlas_tex ? wgpuTextureCreateView(w->atlas_tex, &atvd) : NULL;

    WGPUTextureDescriptor ptd = {
        .usage         = WGPUTextureUsage_TextureBinding | WGPUTextureUsage_StorageBinding | WGPUTextureUsage_CopyDst,
        .dimension     = WGPUTextureDimension_3D,
        .size          = {w->pt_dim, w->pt_dim, w->pt_dim},
        .format        = WGPUTextureFormat_R32Uint,
        .mipLevelCount = 1,
        .sampleCount   = 1,
    };
    w->page_tex = wgpuDeviceCreateTexture(ctx->device, &ptd);
    WGPUTextureViewDescriptor ptvd = {
        .format          = WGPUTextureFormat_R32Uint,
        .dimension       = WGPUTextureViewDimension_3D,
        .baseMipLevel    = 0,
        .mipLevelCount   = 1,
        .baseArrayLayer  = 0,
        .arrayLayerCount = 1,
        .aspect          = WGPUTextureAspect_All,
    };
    w->page_view = w->page_tex ? wgpuTextureCreateView(w->page_tex, &ptvd) : NULL;
    if (!w->vol_view || !w->atlas_view || !w->page_view) return false;

    WGPUBindGroupEntry e_ninit[4] = {
        {.binding = 0, .buffer = w->sim_uni[0], .size = WGPU_WHOLE_SIZE},
        {.binding = 1, .buffer = w->brick_nav,  .size = WGPU_WHOLE_SIZE},
        {.binding = 2, .textureView = w->page_view},
        {.binding = 3, .textureView = w->atlas_view},
    };
    w->bg_nav_init = ca_make_cbg(ctx, w->p_nav_init, e_ninit, 4);

    WGPUBindGroupEntry e_sind[2] = {
        {.binding = 0, .buffer = w->brick_nav,    .size = WGPU_WHOLE_SIZE},
        {.binding = 1, .buffer = w->indirect_buf, .size = WGPU_WHOLE_SIZE},
    };
    w->bg_sync_indirect = ca_make_cbg(ctx, w->p_sync_indirect, e_sind, 2);

    WGPUBuffer states[2] = {w->state_a, w->state_b};
    for (int p = 0; p < 2; ++p) {
        WGPUBuffer s_in  = states[p];
        WGPUBuffer s_out = states[1 - p];

        WGPUBindGroupEntry e_sscan[4] = {
            {.binding = 0, .buffer = w->sim_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->brick_nav,  .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .textureView = w->page_view},
            {.binding = 3, .textureView = w->vol_view},
        };
        w->bg_seed_scan[p] = ca_make_cbg(ctx, w->p_seed_scan, e_sscan, 4);

        WGPUBindGroupEntry e_nprep[2] = {
            {.binding = 0, .buffer = w->prep_step_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->brick_nav,        .size = WGPU_WHOLE_SIZE},
        };
        w->bg_nav_prep[p] = ca_make_cbg(ctx, w->p_nav_prep, e_nprep, 2);

        WGPUBindGroupEntry e_init[3] = {
            {.binding = 0, .buffer = w->sim_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = s_in,          .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,  .size = WGPU_WHOLE_SIZE},
        };
        w->bg_init[p] = ca_make_cbg(ctx, w->p_init, e_init, 3);

        WGPUBindGroupEntry e_poke[4] = {
            {.binding = 0, .buffer = w->sim_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = s_in,          .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,  .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .textureView = w->vol_view},
        };
        w->bg_poke[p] = ca_make_cbg(ctx, w->p_poke, e_poke, 4);

        WGPUBindGroupEntry e_pa_step[8] = {
            {.binding = 0, .buffer = w->sim_uni[p],   .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->pack_uni[p],  .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = s_out,           .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = w->mip_pack_buf, .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->stats_gpu,    .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .buffer = w->brick_nav,    .size = WGPU_WHOLE_SIZE},
            {.binding = 6, .textureView = w->atlas_view},
            {.binding = 7, .textureView = w->page_view},
        };
        w->bg_pack_atlas_step[p] = ca_make_cbg(ctx, w->p_pack_atlas, e_pa_step, 8);

        WGPUBindGroupEntry e_pa_fast[8] = {
            {.binding = 0, .buffer = w->sim_uni[p],       .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->pack_fast_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = s_out,               .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = w->mip_pack_buf,     .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->stats_gpu,        .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .buffer = w->brick_nav,        .size = WGPU_WHOLE_SIZE},
            {.binding = 6, .textureView = w->atlas_view},
            {.binding = 7, .textureView = w->page_view},
        };
        w->bg_pack_atlas_fast[p] = ca_make_cbg(ctx, w->p_pack_atlas, e_pa_fast, 8);

        WGPUBindGroupEntry e_pa_cur[8] = {
            {.binding = 0, .buffer = w->sim_uni[p],   .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->pack_uni[p],  .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = s_in,            .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = w->mip_pack_buf, .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->stats_gpu,    .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .buffer = w->brick_nav,    .size = WGPU_WHOLE_SIZE},
            {.binding = 6, .textureView = w->atlas_view},
            {.binding = 7, .textureView = w->page_view},
        };
        w->bg_pack_atlas_cur[p] = ca_make_cbg(ctx, w->p_pack_atlas, e_pa_cur, 8);

        WGPUBindGroupEntry e_gc[7] = {
            {.binding = 0, .buffer = w->sim_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->gc_uni[p],  .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,  .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .buffer = w->state_a,    .size = WGPU_WHOLE_SIZE},
            {.binding = 4, .buffer = w->state_b,    .size = WGPU_WHOLE_SIZE},
            {.binding = 5, .textureView = w->page_view},
            {.binding = 6, .textureView = w->atlas_view},
        };
        w->bg_brick_gc[p] = ca_make_cbg(ctx, w->p_brick_gc, e_gc, 7);

        WGPUBindGroupEntry e_dil_s[4] = {
            {.binding = 0, .buffer = w->sim_uni[p],      .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->dil_step_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,       .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .textureView = w->page_view},
        };
        w->bg_brick_dilate_step[p] = ca_make_cbg(ctx, w->p_brick_dilate, e_dil_s, 4);

        WGPUBindGroupEntry e_dil_c[4] = {
            {.binding = 0, .buffer = w->sim_uni[p],     .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->dil_cur_uni[p], .size = WGPU_WHOLE_SIZE},
            {.binding = 2, .buffer = w->brick_nav,      .size = WGPU_WHOLE_SIZE},
            {.binding = 3, .textureView = w->page_view},
        };
        w->bg_brick_dilate_cur[p] = ca_make_cbg(ctx, w->p_brick_dilate, e_dil_c, 4);
    }

    if (!ca_make_step_bgs(w, w->p_step_default, w->bg_step_default)) return false;
    if (w->p_step_custom) {
        w->has_custom_step = ca_make_step_bgs(w, w->p_step_custom, w->bg_step_custom);
    }

    for (int lv = 0; lv < 4; ++lv) {
        WGPUBindGroupEntry e_md[2] = {
            {.binding = 0, .buffer = w->mip_uni[lv],  .size = WGPU_WHOLE_SIZE},
            {.binding = 1, .buffer = w->mip_pack_buf, .size = WGPU_WHOLE_SIZE},
        };
        w->bg_mip_down[lv] = ca_make_cbg(ctx, w->p_mip_down, e_md, 2);
    }

    WGPUBindGroupEntry e_rm[6] = {
        {.binding = 0, .buffer = w->sim_uni[0], .size = WGPU_WHOLE_SIZE},
        {.binding = 1, .textureView = w->vol_view},
        {.binding = 2, .sampler     = w->vol_samp},
        {.binding = 3, .textureView = w->atlas_view},
        {.binding = 4, .sampler     = w->atlas_samp},
        {.binding = 5, .textureView = w->page_view},
    };
    WGPUBindGroupDescriptor rdesc = {
        .layout     = w->p_raymarch->bgl,
        .entryCount = 6,
        .entries    = e_rm,
    };
    w->bg_raymarch = wgpuDeviceCreateBindGroup(ctx->device, &rdesc);
    return w->bg_raymarch != NULL && w->bg_nav_init != NULL && w->bg_sync_indirect != NULL && w->bg_step_default[0] != NULL;
}

static void ca_fill_uni_array(CAGPU* w, float u[CA_UNI_FLOATS],
                              float cam_px, float cam_py, float cam_pz,
                              float cam_fx, float cam_fy, float cam_fz,
                              float cam_rx, float cam_ry, float cam_rz,
                              float aspect, float time_sec,
                              float poke_x, float poke_y, float poke_z, float poke_act)
{
    memset(u, 0, sizeof(float) * CA_UNI_FLOATS);
    u[0]  = (float)w->grid_n;
    u[1]  = g_ui_dt;
    u[2]  = (float)w->step_count;
    u[3]  = (float)((w->step_count & 0xFFFFFu) + 1u) * 1.6180339f;

    u[4]  = g_ui_seed_mode;
    u[5]  = g_ui_seed_radius;
    u[6]  = g_ui_seed_density;
    u[7]  = g_ui_wall_mode;

    u[8]  = g_ui_render_mode;
    u[9]  = g_ui_vox_iso;
    u[10] = g_ui_edge_grid;
    u[11] = g_ui_ao_strength;

    u[12] = g_ui_light_rig;
    u[13] = g_ui_light_int;
    u[14] = g_ui_shadow_dens;
    u[15] = g_ui_glow_emit;

    u[16] = cam_px; u[17] = cam_py; u[18] = cam_pz; u[19] = aspect;
    u[20] = cam_fx; u[21] = cam_fy; u[22] = cam_fz; u[23] = 0.57735027f;
    u[24] = cam_rx; u[25] = cam_ry; u[26] = cam_rz; u[27] = time_sec;
    u[28] = poke_x; u[29] = poke_y; u[30] = poke_z; u[31] = poke_act;

    u[32] = g_ui_cust_px;
    u[33] = g_ui_cust_py;
    u[34] = g_ui_cust_pz;
    u[35] = g_ui_cust_pw;

    u[36] = g_ui_mri_slice;
    u[37] = g_ui_mri_plane;
    u[38] = g_ui_bg_mode;
    u[39] = g_ui_brush_rad;

    u[40] = (float)w->max_bricks;
    u[41] = (float)w->coarse_dim;
    u[42] = 0.0f;
    u[43] = 0.0f;

    u[44] = g_ui_palette_mode;
    u[45] = g_ui_density_gain;
    u[46] = g_ui_god_rays;
    u[47] = g_ui_ambient_floor;
}

static void ca_gpu_seed_grid(CAGPU* w) {
    WGPUContext* ctx = w->ctx;
    w->ping          = 0;
    w->step_count    = 0u;
    g_done_steps     = 0u;
    g_tick_accum     = 0.0f;

    float boot_u[CA_UNI_FLOATS];
    ca_fill_uni_array(w, boot_u, 152.0f, 118.0f, 152.0f, -0.64f, -0.39f, -0.66f, 0.71f, 0.0f, -0.70f, 1.77f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    ca_write_sim_uni(w, boot_u);

    WGPUCommandEncoder enc = wgpuDeviceCreateCommandEncoder(ctx->device, NULL);
    ca_clear_stats(w, enc);
    ca_record_seed_passes(w, enc, 0);
    WGPUCommandBuffer cmd = wgpuCommandEncoderFinish(enc, NULL);
    wgpuCommandEncoderRelease(enc);
    wgpuQueueSubmit(ctx->queue, 1, &cmd);
    wgpuCommandBufferRelease(cmd);
}

static void ca_gpu_resize_grid(CAGPU* w, uint32_t target_n) {
    uint32_t snapped = ca_snap_arena_n(target_n);
    g_ui_grid_n      = snapped;
    g_crack_batch    = ca_initial_crack_batch(snapped);
    g_gov_t0         = 0.0;
    g_gov_steps      = 0u;
    g_gov_batches    = 0u;
    w->sps_ema       = 0.0f;

    ca_gpu_free_grid(w);
    ca_gpu_alloc_grid(w, snapped);
    ca_gpu_seed_grid(w);
}

static CAGPU* ca_gpu_create_from_table(WGPUContext* ctx, const char* surf_fmt) {
    for (int s = 0; s < CA_SH_COUNT; ++s) {
        if (!g_shader_table[s]) {
            printf("CAGPU missing shader slot %d\n", s);
            return NULL;
        }
    }

    CAGPU* w = (CAGPU*)calloc(1, sizeof(CAGPU));
    if (!w) return NULL;
    w->ctx = ctx;

    WGPUBufferUsage rw_store = WGPUBufferUsage_Storage | WGPUBufferUsage_CopySrc | WGPUBufferUsage_CopyDst;
    WGPUBufferUsage uni_use  = WGPUBufferUsage_Uniform | WGPUBufferUsage_CopyDst;
    WGPUBufferUsage ind_use  = WGPUBufferUsage_Indirect | WGPUBufferUsage_Storage | WGPUBufferUsage_CopyDst;

    uint32_t init_ind[8] = {0u, 1u, 1u, 0u, 0u, 1u, 1u, 0u};
    w->sim_uni[0]   = ca_make_buf(ctx, CA_UNI_FLOATS * sizeof(float), uni_use, NULL);
    w->sim_uni[1]   = ca_make_buf(ctx, CA_UNI_FLOATS * sizeof(float), uni_use, NULL);
    w->indirect_buf = ca_make_buf(ctx, sizeof(init_ind), ind_use, init_ind);
    w->stats_gpu    = ca_make_buf(ctx, CA_STATS_BYTES, rw_store, NULL);
    w->stats_map    = ca_make_buf(ctx, CA_STATS_BYTES, WGPUBufferUsage_MapRead | WGPUBufferUsage_CopyDst, NULL);

    for (int p = 0; p < 2; ++p) {
        uint32_t up_step[4] = {(uint32_t)p, 1u, 0u, 0u};
        uint32_t up_pack[4] = {(uint32_t)p, 1u, 0u, 0u};
        uint32_t up_fast[4] = {(uint32_t)p, 0u, 0u, 0u};
        uint32_t ugc[4]     = {(uint32_t)p, (uint32_t)(1 - p), 0u, 0u};
        uint32_t udc[4]     = {(uint32_t)p, (uint32_t)p, 0u, 0u};
        w->prep_step_uni[p] = ca_make_buf(ctx, 16, uni_use, up_step);
        w->pack_uni[p]      = ca_make_buf(ctx, 16, uni_use, up_pack);
        w->pack_fast_uni[p] = ca_make_buf(ctx, 16, uni_use, up_fast);
        w->gc_uni[p]        = ca_make_buf(ctx, 16, uni_use, ugc);
        w->dil_step_uni[p]  = ca_make_buf(ctx, 16, uni_use, ugc);
        w->dil_cur_uni[p]   = ca_make_buf(ctx, 16, uni_use, udc);
    }

    WGPUSamplerDescriptor sd = {
        .addressModeU  = WGPUAddressMode_Repeat,
        .addressModeV  = WGPUAddressMode_Repeat,
        .addressModeW  = WGPUAddressMode_Repeat,
        .magFilter     = WGPUFilterMode_Linear,
        .minFilter     = WGPUFilterMode_Linear,
        .mipmapFilter  = WGPUMipmapFilterMode_Linear,
        .lodMinClamp   = 0.0f,
        .lodMaxClamp   = 4.0f,
        .maxAnisotropy = 1,
    };
    w->vol_samp   = wgpuDeviceCreateSampler(ctx->device, &sd);
    w->atlas_samp = wgpu_create_sampler(ctx);

    w->p_nav_init     = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_NAV_INIT],     "cs_main");
    w->p_seed_scan    = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_SEED_SCAN],    "cs_main");
    w->p_nav_prep     = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_NAV_PREP],     "cs_main");
    w->p_init         = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_INIT],         "cs_main");
    w->p_poke         = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_POKE],         "cs_main");
    w->p_step_default = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_STEP_DEFAULT], "cs_main");
    w->p_pack_atlas   = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_PACK_ATLAS],   "cs_main");
    w->p_mip_down     = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_MIP_DOWN],     "cs_main");
    w->p_brick_gc     = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_BRICK_GC],     "cs_main");
    w->p_brick_dilate  = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_BRICK_DILATE], "cs_main");
    w->p_bm_op         = wgpu_create_compute_pipeline(ctx, g_shader_table[CA_SH_BM_OP],        "cs_main");
    w->p_sync_indirect = wgpu_create_compute_pipeline(ctx, k_sync_indirect_wgsl,               "cs_main");
    w->p_raymarch      = wgpu_create_render_pipeline_str(ctx, g_shader_table[CA_SH_RAYMARCH],  "vs_main", "fs_main", surf_fmt);

    if (!w->p_nav_init || !w->p_seed_scan || !w->p_nav_prep || !w->p_init || !w->p_poke ||
        !w->p_step_default || !w->p_pack_atlas || !w->p_mip_down || !w->p_brick_gc ||
        !w->p_brick_dilate || !w->p_bm_op || !w->p_sync_indirect || !w->p_raymarch) {
        printf("CAGPU pipeline compile error: %s\n", wgpu_last_error());
        return NULL;
    }

    uint32_t boot_n = ca_snap_arena_n(g_ui_grid_n);
    g_ui_grid_n     = boot_n;
    g_crack_batch   = ca_initial_crack_batch(boot_n);
    if (!ca_gpu_alloc_grid(w, boot_n)) {
        printf("CAGPU arena allocation failed (%u^3)\n", boot_n);
        return NULL;
    }
    ca_gpu_seed_grid(w);
    g_prev_palette     = g_ui_palette_mode;
    g_prev_render_mode = g_ui_render_mode;
    return w;
}

static void ca_start_stats_readback(CAGPU* w) {
    g_stats_mapping = true;
    g_batch_t0      = glfwGetTime();
    WGPUBufferMapCallbackInfo cbi = {
        .nextInChain = NULL,
        .mode        = WGPUCallbackMode_AllowProcessEvents,
        .callback    = ca_stats_map_cb,
        .userdata1   = (void*)w->stats_map,
        .userdata2   = NULL,
    };
    wgpuBufferMapAsync(w->stats_map, WGPUMapMode_Read, 0, CA_STATS_BYTES, cbi);
}

static void ca_gpu_frame(
    CAGPU* w,
    WGPURenderSurface* surf,
    float cam_px, float cam_py, float cam_pz,
    float cam_fx, float cam_fy, float cam_fz,
    float cam_rx, float cam_ry, float cam_rz,
    float aspect, float time_sec, float fdt,
    float poke_x, float poke_y, float poke_z, float poke_act,
    float fps_est)
{
    if (!w || !surf) return;

    wgpuInstanceProcessEvents(w->ctx->instance);

    double now_t = glfwGetTime();
    uint32_t cur_completed = g_ui_headless ? g_done_steps : w->step_count;
    if (cur_completed < w->prev_sps_step) {
        w->prev_sps_step = cur_completed;
        w->prev_sps_time = now_t;
        w->sps_ema       = 0.0f;
    } else if (w->prev_sps_time <= 0.0) {
        w->prev_sps_time = now_t;
        w->prev_sps_step = cur_completed;
    } else {
        double dt_sps = now_t - w->prev_sps_time;
        if (dt_sps >= 0.14) {
            float inst_sps = (float)(cur_completed - w->prev_sps_step) / (float)dt_sps;
            w->sps_ema = (w->sps_ema < 0.2f) ? inst_sps : (0.68f * w->sps_ema + 0.32f * inst_sps);
            w->prev_sps_time = now_t;
            w->prev_sps_step = cur_completed;
        }
    }

    if (g_stats_fresh) {
        g_stats_fresh    = false;
        double mr        = (double)g_stats_shadow[4] + (double)g_stats_shadow[0] * (1.0 / 4096.0);
        double mg        = (double)g_stats_shadow[5] + (double)g_stats_shadow[1] * (1.0 / 4096.0);
        double mb        = (double)g_stats_shadow[6] + (double)g_stats_shadow[2] * (1.0 / 4096.0);
        w->sum_r         = (float)mr;
        w->sum_g         = (float)mg;
        w->sum_b         = (float)mb;
        w->cur_mass      = mr + mg + mb;
        w->active_voxels = g_stats_shadow[3];
        w->peak_val      = (float)g_stats_shadow[7] * (1.0f / 4096.0f);
        w->active_bricks = g_stats_shadow[8];
        w->pool_full     = g_stats_shadow[10];

#ifdef __EMSCRIPTEN__
        uint32_t disp_step = g_ui_headless ? g_done_steps : w->step_count;
        char js[512];
        snprintf(js, sizeof(js),
            "if(window.ca_telemetry)window.ca_telemetry(%.1f,%.1f,%u,%d,%.2f,%u,%u,%u,%u,%.1f,%.3f,%u,%d,%u);",
            fps_est, w->sps_ema, disp_step, g_last_batch_n, g_last_batch_ms,
            w->active_voxels, w->active_bricks, w->max_bricks, w->pool_full,
            w->cur_mass, w->peak_val, w->grid_n, w->has_bookmark ? 1 : 0, w->bm_step);
        emscripten_run_script(js);
#endif
    }

    uint32_t target_n = ca_snap_arena_n(g_ui_grid_n);
    if (target_n != w->grid_n) {
        if (g_inflight_batches > 0 || g_stats_mapping) return;
        ca_gpu_resize_grid(w, target_n);
        now_t            = glfwGetTime();
        w->prev_sps_time = now_t;
        w->prev_sps_step = 0u;
        WGPUCommandEncoder senc = wgpuDeviceCreateCommandEncoder(w->ctx->device, NULL);
        wgpuCommandEncoderCopyBufferToBuffer(senc, w->stats_gpu, 0, w->stats_map, 0, CA_STATS_BYTES);
        WGPUCommandBuffer scb = wgpuCommandEncoderFinish(senc, NULL);
        wgpuCommandEncoderRelease(senc);
        wgpuQueueSubmit(w->ctx->queue, 1, &scb);
        wgpuCommandBufferRelease(scb);
        g_last_stats_req_t = now_t;
        ca_start_stats_readback(w);
        return;
    }

    if (g_custom_wgsl_dirty) {
        if (g_inflight_batches > 0) return;
        g_custom_wgsl_dirty = false;
        ca_compile_custom_step(w, g_pending_wgsl);
    }

    /* =====================================================================
     * HEADLESS WARP MODE
     * ===================================================================== */
    if (g_ui_headless) {
        if (g_prev_headless == 0) {
#ifdef __EMSCRIPTEN__
            emscripten_set_main_loop_timing(EM_TIMING_SETTIMEOUT, 0);
#endif
            g_crack_batch    = ca_initial_crack_batch(w->grid_n);
            g_gov_t0         = 0.0;
            g_gov_steps      = 0u;
            g_gov_batches    = 0u;
            g_done_steps     = w->step_count;
            w->prev_sps_step = g_done_steps;
            w->prev_sps_time = now_t;

            WGPUFrameState* cframe = wgpu_begin_frame(surf, w->ctx);
            if (cframe) {
                WGPURenderPassColorAttachment ca = {
                    .view       = cframe->swapchain_view,
                    .depthSlice = WGPU_DEPTH_SLICE_UNDEFINED,
                    .loadOp     = WGPULoadOp_Clear,
                    .storeOp    = WGPUStoreOp_Store,
                    .clearValue = {0.006, 0.012, 0.025, 1.0},
                };
                WGPURenderPassDescriptor rpd = { .colorAttachmentCount = 1, .colorAttachments = &ca };
                WGPURenderPassEncoder rpass = wgpuCommandEncoderBeginRenderPass(cframe->encoder, &rpd);
                wgpuRenderPassEncoderEnd(rpass);
                wgpuRenderPassEncoderRelease(rpass);
                wgpu_end_frame(cframe, surf, w->ctx);
                wgpu_frame_free(cframe);
            }
            g_prev_headless = 1;
        }

        if (g_ui_pending_cmd != 0 || g_ui_paused) {
            if (g_inflight_batches > 0 || g_stats_mapping) return;
        } else if (g_inflight_batches >= 2) {
            return;
        }

        int cmd = g_ui_pending_cmd;
        g_ui_pending_cmd = 0;

        float u[CA_UNI_FLOATS];
        ca_fill_uni_array(w, u, cam_px, cam_py, cam_pz, cam_fx, cam_fy, cam_fz, cam_rx, cam_ry, cam_rz,
                          aspect, time_sec, poke_x, poke_y, poke_z, 0.0f);

        if (cmd != 0 || g_ui_paused) {
            ca_write_sim_uni(w, u);
            WGPUCommandEncoder enc = wgpuDeviceCreateCommandEncoder(w->ctx->device, NULL);
            int ran_steps = 0;
            if (cmd == 1) {
                w->step_count = 0u;
                g_done_steps  = 0u;
                ca_record_seed_passes(w, enc, w->ping);
            } else if (cmd == 4) {
                g_ui_paused = 1;
                ca_record_sim_step(w, enc, true);
                g_done_steps = w->step_count;
                ran_steps = 1;
#ifdef __EMSCRIPTEN__
                emscripten_run_script("if(window.ca_sync_pause)window.ca_sync_pause(true);");
#endif
            } else if (cmd == 5) {
                ca_record_bookmark_save(w, enc);
            } else if (cmd == 6) {
                ca_record_bookmark_restore(w, enc);
            }
            wgpuCommandEncoderCopyBufferToBuffer(enc, w->stats_gpu, 0, w->stats_map, 0, CA_STATS_BYTES);
            WGPUCommandBuffer cbuf = wgpuCommandEncoderFinish(enc, NULL);
            wgpuCommandEncoderRelease(enc);
            wgpuQueueSubmit(w->ctx->queue, 1, &cbuf);
            wgpuCommandBufferRelease(cbuf);
            g_last_batch_n     = ran_steps;
            g_last_stats_req_t = now_t;
            ca_start_stats_readback(w);
            return;
        }

        if (g_crack_batch < 1) g_crack_batch = 1;
        if (g_crack_batch > g_ui_warp_cap) g_crack_batch = g_ui_warp_cap;
        int  total_steps = g_crack_batch;
        bool do_stats    = (!g_stats_mapping) && ((now_t - g_last_stats_req_t) >= 0.030);

        ca_write_sim_uni(w, u);
        WGPUCommandEncoder enc = wgpuDeviceCreateCommandEncoder(w->ctx->device, NULL);
        for (int cs = 0; cs < total_steps; ++cs) {
            ca_record_sim_step(w, enc, (cs == total_steps - 1));
        }
        if (do_stats) {
            wgpuCommandEncoderCopyBufferToBuffer(enc, w->stats_gpu, 0, w->stats_map, 0, CA_STATS_BYTES);
        }
        WGPUCommandBuffer cbuf = wgpuCommandEncoderFinish(enc, NULL);
        wgpuCommandEncoderRelease(enc);
        wgpuQueueSubmit(w->ctx->queue, 1, &cbuf);
        wgpuCommandBufferRelease(cbuf);

        g_inflight_batches++;
        WGPUQueueWorkDoneCallbackInfo wd_cbi = {
            .nextInChain = NULL,
            .mode        = WGPUCallbackMode_AllowProcessEvents,
            .callback    = ca_queue_work_done_cb,
            .userdata1   = (void*)(uintptr_t)(uint32_t)total_steps,
            .userdata2   = NULL,
        };
        wgpuQueueOnSubmittedWorkDone(w->ctx->queue, wd_cbi);

        if (do_stats) {
            g_last_stats_req_t = now_t;
            ca_start_stats_readback(w);
        }
        return;
    }

    /* =====================================================================
     * 3D VISUAL INTERACTIVE MODE (Voxel DDA Cubes / Volumetric Glow)
     * ===================================================================== */
    if (g_prev_headless != 0) {
#ifdef __EMSCRIPTEN__
        emscripten_set_main_loop_timing(EM_TIMING_RAF, 1);
#endif
        g_prev_headless  = 0;
        g_gov_t0         = 0.0;
        g_gov_steps      = 0u;
        g_gov_batches    = 0u;
        w->prev_sps_step = w->step_count;
        w->prev_sps_time = now_t;
    }

    int cmd = g_ui_pending_cmd;
    g_ui_pending_cmd = 0;
    if (cmd == 4) {
        g_ui_paused  = 1;
        g_tick_accum = 0.0f;
#ifdef __EMSCRIPTEN__
        emscripten_run_script("if(window.ca_sync_pause)window.ca_sync_pause(true);");
#endif
    }

    if (cmd == 2 && poke_act < 0.5f) {
        /* Center 1-Voxel Spark injection */
        float half_n = 0.5f * (float)w->grid_n;
        poke_x   = half_n;
        poke_y   = half_n;
        poke_z   = half_n;
        poke_act = 1.0f;
    }
    if (cmd == 1 || cmd == 6) {
        poke_act = 0.0f;
    }

    int steps_to_run = 0;
    if (cmd == 4) {
        steps_to_run = 1;
    } else if (!g_ui_paused && cmd != 1 && cmd != 6) {
        if (g_ui_tick_hz < 59.5f) {
            g_tick_accum += fdt * g_ui_tick_hz;
            if (g_tick_accum >= 1.0f) {
                steps_to_run = (int)floorf(g_tick_accum);
                if (steps_to_run > 4) steps_to_run = 4;
                g_tick_accum -= (float)steps_to_run;
                if (g_tick_accum > 2.0f) g_tick_accum = 0.0f;
            }
        } else {
            steps_to_run = g_ui_substeps;
        }
    }
    g_last_batch_n = steps_to_run;

    float u[CA_UNI_FLOATS];
    ca_fill_uni_array(w, u, cam_px, cam_py, cam_pz, cam_fx, cam_fy, cam_fz, cam_rx, cam_ry, cam_rz,
                      aspect, time_sec, poke_x, poke_y, poke_z, poke_act);
    ca_write_sim_uni(w, u);

    WGPUFrameState* frame = wgpu_begin_frame(surf, w->ctx);
    if (!frame) return;
    WGPUCommandEncoder enc = frame->encoder;

    bool pal_changed = fabsf(g_ui_palette_mode - g_prev_palette) > 0.01f;

    if (cmd == 1) {
        w->step_count = 0u;
        g_done_steps  = 0u;
        g_tick_accum  = 0.0f;
        ca_record_seed_passes(w, enc, w->ping);
    } else if (cmd == 6) {
        ca_record_bookmark_restore(w, enc);
    } else {
        if (poke_act > 0.5f) {
            ca_record_poke_passes(w, enc, w->ping, poke_act);
        } else if (pal_changed && steps_to_run == 0) {
            ca_record_mip_upload(w, enc);
        }
        for (int s = 0; s < steps_to_run; ++s) {
            ca_record_sim_step(w, enc, (s == steps_to_run - 1));
        }
        if (cmd == 5) {
            ca_record_bookmark_save(w, enc);
        }
    }
    g_prev_palette     = g_ui_palette_mode;
    g_prev_render_mode = g_ui_render_mode;

    bool want_readback = (!g_stats_mapping) &&
                         ((steps_to_run > 0 && (w->step_count % 2u == 0u || g_ui_tick_hz < 30.0f)) ||
                          cmd == 1 || cmd == 4 || cmd == 5 || cmd == 6 || poke_act > 0.5f || pal_changed);
    if (want_readback) {
        wgpuCommandEncoderCopyBufferToBuffer(enc, w->stats_gpu, 0, w->stats_map, 0, CA_STATS_BYTES);
    }

    /* Fullscreen 3D Dual-Mode Raymarcher (Crisp Shaded Voxel Cubes + Volumetric Cloud) */
    wgpu_run_pass(frame, w->p_raymarch, w->bg_raymarch, NULL);

    wgpu_end_frame(frame, surf, w->ctx);
    wgpu_frame_free(frame);

    if (want_readback) {
        ca_start_stats_readback(w);
    }
}

#endif /* CA_WGPU_H */
