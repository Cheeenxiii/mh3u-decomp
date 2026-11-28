#ifndef MH3U_GAME_SAPPLET_H
#define MH3U_GAME_SAPPLET_H

#include "game/cSystem.h"

/* sApplet: 0x1518 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sApplet {
    cSystem base; /* 0x000 */
    u8 unk_014[0x1504];
} sApplet;
typedef char sApplet_size_check[sizeof(sApplet) == 0x1518 ? 1 : -1];

#endif
