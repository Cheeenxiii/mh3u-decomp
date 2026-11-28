#ifndef MH3U_GAME_SMENU_H
#define MH3U_GAME_SMENU_H

#include "game/sAppSystemBase.h"

/* sMenu: 0x4E4 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMenu {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x4D0];
} sMenu;
typedef char sMenu_size_check[sizeof(sMenu) == 0x4E4 ? 1 : -1];

#endif
