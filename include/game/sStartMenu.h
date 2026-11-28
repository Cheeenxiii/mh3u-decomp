#ifndef MH3U_GAME_SSTARTMENU_H
#define MH3U_GAME_SSTARTMENU_H

#include "game/sAppSystemBase.h"

/* sStartMenu: 0x14 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sStartMenu {
    sAppSystemBase base; /* 0x000 */
} sStartMenu;
typedef char sStartMenu_size_check[sizeof(sStartMenu) == 0x14 ? 1 : -1];

#endif
