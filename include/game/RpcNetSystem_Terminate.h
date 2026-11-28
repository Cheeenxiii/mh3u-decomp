#ifndef MH3U_GAME_RPCNETSYSTEM_TERMINATE_H
#define MH3U_GAME_RPCNETSYSTEM_TERMINATE_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_Terminate: 0x18 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_Terminate {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x10];
} RpcNetSystem_Terminate;
typedef char RpcNetSystem_Terminate_size_check[sizeof(RpcNetSystem_Terminate) == 0x18 ? 1 : -1];

#endif
