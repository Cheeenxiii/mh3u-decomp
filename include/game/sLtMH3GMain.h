#ifndef MH3U_GAME_SLTMH3GMAIN_H
#define MH3U_GAME_SLTMH3GMAIN_H

#include "game/sMain.h"

/* sLtMH3GMain: 0x390 bytes, parent sMain. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtMH3GMain {
    sMain base; /* 0x000 */
    u8 unk_288[0x108];
} sLtMH3GMain;
typedef char sLtMH3GMain_size_check[sizeof(sLtMH3GMain) == 0x390 ? 1 : -1];

#endif
