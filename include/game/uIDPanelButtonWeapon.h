#ifndef MH3U_GAME_UIDPANELBUTTONWEAPON_H
#define MH3U_GAME_UIDPANELBUTTONWEAPON_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonWeapon: 0x330 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonWeapon {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x8];
} uIDPanelButtonWeapon;
typedef char uIDPanelButtonWeapon_size_check[sizeof(uIDPanelButtonWeapon) == 0x330 ? 1 : -1];

#endif
