#ifndef MH3U_GAME_MATERIALEFFECTUV_H
#define MH3U_GAME_MATERIALEFFECTUV_H

#include "engine/nDraw/Material.h"

/* MaterialEffectUV: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MaterialEffectUV {
    nDraw_Material base; /* 0x000 */
} MaterialEffectUV;
typedef char MaterialEffectUV_size_check[sizeof(MaterialEffectUV) == 0x108 ? 1 : -1];

#endif
