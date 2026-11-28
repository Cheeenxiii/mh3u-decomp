#ifndef MH3U_GAME_UIDLOBBYGUILDCARD_H
#define MH3U_GAME_UIDLOBBYGUILDCARD_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildCard: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyGuildCard {
    uIDLBase base; /* 0x000 */
    void *field_1E8; /* 0x1E8 n=16 */
    u8 field_1EC; /* 0x1EC n=4 */
    u8 field_1ED; /* 0x1ED n=9 */
    u8 field_1EE; /* 0x1EE n=8 */
    u8 field_1EF; /* 0x1EF n=5 */
} uIDLobbyGuildCard;
typedef char uIDLobbyGuildCard_size_check[sizeof(uIDLobbyGuildCard) == 0x1F0 ? 1 : -1];

#endif
