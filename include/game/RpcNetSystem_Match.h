#ifndef MH3U_GAME_RPCNETSYSTEM_MATCH_H
#define MH3U_GAME_RPCNETSYSTEM_MATCH_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_Match: 0x18 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_Match {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x10];
} RpcNetSystem_Match;
typedef char RpcNetSystem_Match_size_check[sizeof(RpcNetSystem_Match) == 0x18 ? 1 : -1];

#endif
