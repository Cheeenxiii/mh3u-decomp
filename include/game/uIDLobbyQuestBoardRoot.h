#ifndef MH3U_GAME_UIDLOBBYQUESTBOARDROOT_H
#define MH3U_GAME_UIDLOBBYQUESTBOARDROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyQuestBoardRoot: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyQuestBoardRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyQuestBoardRoot;
typedef char uIDLobbyQuestBoardRoot_size_check[sizeof(uIDLobbyQuestBoardRoot) == 0x1F8 ? 1 : -1];

#endif
