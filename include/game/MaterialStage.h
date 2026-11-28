#ifndef MH3U_GAME_MATERIALSTAGE_H
#define MH3U_GAME_MATERIALSTAGE_H

#include "engine/nDraw/Material.h"

/* MaterialStage: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MaterialStage {
    nDraw_Material base; /* 0x000 */
} MaterialStage;
typedef char MaterialStage_size_check[sizeof(MaterialStage) == 0x108 ? 1 : -1];

#endif
