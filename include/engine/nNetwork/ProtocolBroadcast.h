#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLBROADCAST_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLBROADCAST_H

#include "engine/nNetwork/Protocol.h"

/* nNetwork::ProtocolBroadcast: 0x28 bytes, parent nNetwork::Protocol. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolBroadcast {
    nNetwork_Protocol base; /* 0x000 */
    void * mpQueue; /* 0x00C */
    u8 unk_010[0x18];
} nNetwork_ProtocolBroadcast;
typedef char nNetwork_ProtocolBroadcast_size_check[sizeof(nNetwork_ProtocolBroadcast) == 0x28 ? 1 : -1];

#endif
