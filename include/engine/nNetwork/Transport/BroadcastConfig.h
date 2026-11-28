#ifndef MH3U_ENGINE_NNETWORK_TRANSPORT_BROADCASTCONFIG_H
#define MH3U_ENGINE_NNETWORK_TRANSPORT_BROADCASTCONFIG_H

#include "mt/MtObject.h"

/* nNetwork::Transport::BroadcastConfig: 0x228 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Transport_BroadcastConfig {
    MtObject base; /* 0x000 */
    u8 unk_004[0x20C];
    u32 Interval; /* 0x210 */
    u32 Rate; /* 0x214 */
    u8 unk_218[0xC];
    u32 mSequence; /* 0x224 */
} nNetwork_Transport_BroadcastConfig;
typedef char nNetwork_Transport_BroadcastConfig_size_check[sizeof(nNetwork_Transport_BroadcastConfig) == 0x228 ? 1 : -1];

#endif
