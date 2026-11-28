#ifndef MH3U_GAME_SPOP_H
#define MH3U_GAME_SPOP_H

#include "game/sAppSystemBase.h"

/* sPop: 0x49890 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPop {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x4987C];
} sPop;
typedef char sPop_size_check[sizeof(sPop) == 0x49890 ? 1 : -1];

#endif
