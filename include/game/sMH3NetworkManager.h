#ifndef MH3U_GAME_SMH3NETWORKMANAGER_H
#define MH3U_GAME_SMH3NETWORKMANAGER_H

#include "game/sAppSystemBase.h"

/* sMH3NetworkManager: 0x158 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMH3NetworkManager {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x144];
} sMH3NetworkManager;
typedef char sMH3NetworkManager_size_check[sizeof(sMH3NetworkManager) == 0x158 ? 1 : -1];

#endif
