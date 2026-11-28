#ifndef MH3U_GAME_SMH3GCEC_H
#define MH3U_GAME_SMH3GCEC_H

#include "game/sCec.h"

/* sMH3GCec: 0x34 bytes, parent sCec. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMH3GCec {
    sCec base; /* 0x000 */
    u8 unk_030[0x4];
} sMH3GCec;
typedef char sMH3GCec_size_check[sizeof(sMH3GCec) == 0x34 ? 1 : -1];

#endif
