#ifndef MH3U_GAME_SMH3NETWORK_H
#define MH3U_GAME_SMH3NETWORK_H

#include "game/sNetwork.h"

/* sMH3Network: 0x1D8 bytes, parent sNetwork. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMH3Network {
    sNetwork base; /* 0x000 */
    u8 unk_1CC[0xC];
} sMH3Network;
typedef char sMH3Network_size_check[sizeof(sMH3Network) == 0x1D8 ? 1 : -1];

#endif
