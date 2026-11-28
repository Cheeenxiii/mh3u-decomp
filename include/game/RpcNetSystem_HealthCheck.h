#ifndef MH3U_GAME_RPCNETSYSTEM_HEALTHCHECK_H
#define MH3U_GAME_RPCNETSYSTEM_HEALTHCHECK_H

#include "game/cRemoteCall.h"

/* RpcNetSystem_HealthCheck: 0x8 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct RpcNetSystem_HealthCheck {
    cRemoteCall base; /* 0x000 */
} RpcNetSystem_HealthCheck;
typedef char RpcNetSystem_HealthCheck_size_check[sizeof(RpcNetSystem_HealthCheck) == 0x8 ? 1 : -1];

#endif
