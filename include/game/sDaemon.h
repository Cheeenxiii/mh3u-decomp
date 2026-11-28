#ifndef MH3U_GAME_SDAEMON_H
#define MH3U_GAME_SDAEMON_H

#include "game/cSystem.h"

/* sDaemon: 0x18 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sDaemon {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
} sDaemon;
typedef char sDaemon_size_check[sizeof(sDaemon) == 0x18 ? 1 : -1];

#endif
