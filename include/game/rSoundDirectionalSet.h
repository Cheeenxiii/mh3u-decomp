#ifndef MH3U_GAME_RSOUNDDIRECTIONALSET_H
#define MH3U_GAME_RSOUNDDIRECTIONALSET_H

#include "game/cResource.h"

/* rSoundDirectionalSet: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundDirectionalSet {
    cResource base; /* 0x000 */
    u8 unk_060[0x20];
} rSoundDirectionalSet;
typedef char rSoundDirectionalSet_size_check[sizeof(rSoundDirectionalSet) == 0x80 ? 1 : -1];

#endif
