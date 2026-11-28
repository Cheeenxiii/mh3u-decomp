#ifndef MH3U_GAME_RMATERIAL_H
#define MH3U_GAME_RMATERIAL_H

#include "game/cResource.h"

/* rMaterial: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMaterial {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rMaterial;
typedef char rMaterial_size_check[sizeof(rMaterial) == 0x68 ? 1 : -1];

#endif
