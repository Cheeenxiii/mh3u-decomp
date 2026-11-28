#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLHYBRID_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLHYBRID_H

#include "engine/nNetwork/Protocol.h"

/* nNetwork::ProtocolHybrid: 0x8C bytes, parent nNetwork::Protocol. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolHybrid {
    nNetwork_Protocol base; /* 0x000 */
    void * mpQueue; /* 0x00C */
    u8 unk_010[0x7C];
} nNetwork_ProtocolHybrid;
typedef char nNetwork_ProtocolHybrid_size_check[sizeof(nNetwork_ProtocolHybrid) == 0x8C ? 1 : -1];

#endif
