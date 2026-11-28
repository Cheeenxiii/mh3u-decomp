#ifndef MH3U_GAME_UIDMAKECHARACTER_H
#define MH3U_GAME_UIDMAKECHARACTER_H

#include "game/uIDMakeAppearance.h"

/* uIDMakeCharacter: 0xA20 bytes, parent uIDMakeAppearance. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDMakeCharacter {
    uIDMakeAppearance base; /* 0x000 */
    u8 unk_5A0[0x480];
} uIDMakeCharacter;
typedef char uIDMakeCharacter_size_check[sizeof(uIDMakeCharacter) == 0xA20 ? 1 : -1];

#endif
