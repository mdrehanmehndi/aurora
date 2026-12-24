#ifndef AURORA_GFX_H
#define AURORA_GFX_H

#ifdef __cplusplus
#include <cstdint>

extern "C" {
#else
#include "stdint.h"
#endif

#if !defined(NDEBUG) && !defined(AURORA_GFX_DEBUG_GROUPS)
#define AURORA_GFX_DEBUG_GROUPS
#endif

void push_debug_group(const char* label);
void pop_debug_group();

typedef struct {
  uint32_t queuedPipelines;
  uint32_t createdPipelines;
  uint32_t drawCallCount;
  uint32_t mergedDrawCallCount;
  uint32_t lastVertSize;
  uint32_t lastUniformSize;
  uint32_t lastIndexSize;
  uint32_t lastStorageSize;
  uint32_t lastTextureUploadSize;
} AuroraStats;

const AuroraStats* aurora_get_stats();
float aurora_get_fps();

void aurora_enable_vsync(bool enabled);

typedef struct {
  /* x = active [0..1], y = col0_demud_strength, z = col0_lift, w = col0_desat_olive */
  float demud[4];
  /* xyz = sky hemisphere tint, w = sky_strength */
  float hemi_sky[4];
  /* xyz = ground bounce tint, w = ground_strength */
  float hemi_ground[4];
  /* xyz = view-space world-up direction (normalized), w = col0_warm_bias */
  float world_up[4];
} AuroraRemasterParams;

void aurora_set_remaster_params(const AuroraRemasterParams* params);

#ifdef __cplusplus
}
#endif

#endif
