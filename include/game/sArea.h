#ifndef MH3U_GAME_SAREA_H
#define MH3U_GAME_SAREA_H

#include "game/cSystem.h"

/* sArea: 0x3840 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sArea {
    cSystem base; /* 0x000 */
    u8 unk_014[0x3804];
    u32 mAreaPt; /* 0x3818 */
    u8 unk_381C[0x24];
} sArea;
typedef char sArea_size_check[sizeof(sArea) == 0x3840 ? 1 : -1];

#endif
