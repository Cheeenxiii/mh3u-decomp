#ifndef MH3U_GAME_UIDOPTLANGUAGESELECT_H
#define MH3U_GAME_UIDOPTLANGUAGESELECT_H

#include "game/uID.h"

/* uIDOptLanguageSelect: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptLanguageSelect {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDOptLanguageSelect;
typedef char uIDOptLanguageSelect_size_check[sizeof(uIDOptLanguageSelect) == 0x1F8 ? 1 : -1];

#endif
