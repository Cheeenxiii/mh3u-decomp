#ifndef MH3U_GAME_UPLAYERTEST_H
#define MH3U_GAME_UPLAYERTEST_H

#include "game/uPlayer.h"

/* uPlayerTest: 0x26A8 bytes, parent uPlayer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPlayerTest {
    uPlayer base; /* 0x000 */
} uPlayerTest;
typedef char uPlayerTest_size_check[sizeof(uPlayerTest) == 0x26A8 ? 1 : -1];

#endif
