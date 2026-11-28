#ifndef MH3U_GAME_ULOBBYNPC_H
#define MH3U_GAME_ULOBBYNPC_H

#include "game/uCharacter.h"

/* uLobbyNpc: 0xEB0 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uLobbyNpc {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x150];
} uLobbyNpc;
typedef char uLobbyNpc_size_check[sizeof(uLobbyNpc) == 0xEB0 ? 1 : -1];

#endif
