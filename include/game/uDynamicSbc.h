#ifndef MH3U_GAME_UDYNAMICSBC_H
#define MH3U_GAME_UDYNAMICSBC_H

#include "game/cUnit.h"

/* uDynamicSbc: 0x1A0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uDynamicSbc {
    cUnit base; /* 0x000 */
    u8 unk_030[0x68];
    u8 mFlgPartsActive; /* 0x098 */
    u8 unk_099[0x100];
    u8 mFlgMultiThread; /* 0x199 */
    u8 unk_19A[0x6];
} uDynamicSbc;
typedef char uDynamicSbc_size_check[sizeof(uDynamicSbc) == 0x1A0 ? 1 : -1];

#endif
