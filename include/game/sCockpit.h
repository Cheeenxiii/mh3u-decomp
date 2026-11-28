#ifndef MH3U_GAME_SCOCKPIT_H
#define MH3U_GAME_SCOCKPIT_H

#include "game/sAppSystemBase.h"

/* sCockpit: 0x6E0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCockpit {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x6CC];
} sCockpit;
typedef char sCockpit_size_check[sizeof(sCockpit) == 0x6E0 ? 1 : -1];

#endif
