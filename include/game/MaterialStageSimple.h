#ifndef MH3U_GAME_MATERIALSTAGESIMPLE_H
#define MH3U_GAME_MATERIALSTAGESIMPLE_H

#include "engine/nDraw/Material.h"

/* MaterialStageSimple: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MaterialStageSimple {
    nDraw_Material base; /* 0x000 */
} MaterialStageSimple;
typedef char MaterialStageSimple_size_check[sizeof(MaterialStageSimple) == 0x108 ? 1 : -1];

#endif
