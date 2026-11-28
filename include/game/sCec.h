#ifndef MH3U_GAME_SCEC_H
#define MH3U_GAME_SCEC_H

#include "game/cSystem.h"

/* sCec: 0x30 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCec {
    cSystem base; /* 0x000 */
    u8 unk_014[0x1C];
} sCec;
typedef char sCec_size_check[sizeof(sCec) == 0x30 ? 1 : -1];

#endif
