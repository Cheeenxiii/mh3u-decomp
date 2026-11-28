#ifndef MH3U_GAME_UGAS_H
#define MH3U_GAME_UGAS_H

#include "game/cUnit.h"

/* uGas: 0x3A8 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGas {
    cUnit base; /* 0x000 */
    u8 unk_030[0x64];
    u32 mViewportNo; /* 0x094 */
    u8 unk_098[0x310];
} uGas;
typedef char uGas_size_check[sizeof(uGas) == 0x3A8 ? 1 : -1];

#endif
