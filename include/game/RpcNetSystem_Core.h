#ifndef MH3U_GAME_RPCNETSYSTEM_CORE_H
#define MH3U_GAME_RPCNETSYSTEM_CORE_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_Core: 0x14 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_Core {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0xC];
} RpcNetSystem_Core;
typedef char RpcNetSystem_Core_size_check[sizeof(RpcNetSystem_Core) == 0x14 ? 1 : -1];

#endif
