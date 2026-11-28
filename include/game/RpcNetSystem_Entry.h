#ifndef MH3U_GAME_RPCNETSYSTEM_ENTRY_H
#define MH3U_GAME_RPCNETSYSTEM_ENTRY_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_Entry: 0xC bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_Entry {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x4];
} RpcNetSystem_Entry;
typedef char RpcNetSystem_Entry_size_check[sizeof(RpcNetSystem_Entry) == 0xC ? 1 : -1];

#endif
