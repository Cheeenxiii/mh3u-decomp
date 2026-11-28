#ifndef MH3U_GAME_MATERIALEFFECT_H
#define MH3U_GAME_MATERIALEFFECT_H

#include "engine/nDraw/Material.h"

/* MaterialEffect: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MaterialEffect {
    nDraw_Material base; /* 0x000 */
} MaterialEffect;
typedef char MaterialEffect_size_check[sizeof(MaterialEffect) == 0x108 ? 1 : -1];

#endif
