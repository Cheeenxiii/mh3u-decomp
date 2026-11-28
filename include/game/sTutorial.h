#ifndef MH3U_GAME_STUTORIAL_H
#define MH3U_GAME_STUTORIAL_H

#include "game/sAppSystemBase.h"

/* sTutorial: 0x2C bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sTutorial {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x18];
} sTutorial;
typedef char sTutorial_size_check[sizeof(sTutorial) == 0x2C ? 1 : -1];

#endif
