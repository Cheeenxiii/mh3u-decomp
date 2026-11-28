#ifndef MH3U_GAME_SID_IDSTARTMENU_H
#define MH3U_GAME_SID_IDSTARTMENU_H

#include "game/sID/IDBase.h"

/* sID::IDStartMenu: 0x60 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDStartMenu {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0x8];
} sID_IDStartMenu;
typedef char sID_IDStartMenu_size_check[sizeof(sID_IDStartMenu) == 0x60 ? 1 : -1];

#endif
