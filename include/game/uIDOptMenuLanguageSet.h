#ifndef MH3U_GAME_UIDOPTMENULANGUAGESET_H
#define MH3U_GAME_UIDOPTMENULANGUAGESET_H

#include "game/uID.h"

/* uIDOptMenuLanguageSet: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptMenuLanguageSet {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptMenuLanguageSet;
typedef char uIDOptMenuLanguageSet_size_check[sizeof(uIDOptMenuLanguageSet) == 0x1F0 ? 1 : -1];

#endif
