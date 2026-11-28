#ifndef MH3U_GAME_RPCNETSYSTEM_LEAVE_H
#define MH3U_GAME_RPCNETSYSTEM_LEAVE_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_Leave: 0x8 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_Leave {
    cRemoteCall base; /* 0x000 */
} RpcNetSystem_Leave;
typedef char RpcNetSystem_Leave_size_check[sizeof(RpcNetSystem_Leave) == 0x8 ? 1 : -1];

#endif
