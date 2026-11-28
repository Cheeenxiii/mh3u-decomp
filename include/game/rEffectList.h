#ifndef MH3U_GAME_REFFECTLIST_H
#define MH3U_GAME_REFFECTLIST_H

#include "game/cResource.h"

/* rEffectList: 0x90 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEffectList {
    cResource base; /* 0x000 */
    u8 unk_060[0x30];
} rEffectList;
typedef char rEffectList_size_check[sizeof(rEffectList) == 0x90 ? 1 : -1];

#endif
