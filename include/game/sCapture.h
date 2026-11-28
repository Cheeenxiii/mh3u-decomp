#ifndef MH3U_GAME_SCAPTURE_H
#define MH3U_GAME_SCAPTURE_H

#include "game/cSystem.h"

/* sCapture: 0x14 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCapture {
    cSystem base; /* 0x000 */
} sCapture;
typedef char sCapture_size_check[sizeof(sCapture) == 0x14 ? 1 : -1];

#endif
