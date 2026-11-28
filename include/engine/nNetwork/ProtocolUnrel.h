#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLUNREL_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLUNREL_H

#include "engine/nNetwork/Protocol.h"

/* nNetwork::ProtocolUnrel: 0x2C bytes, parent nNetwork::Protocol. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolUnrel {
    nNetwork_Protocol base; /* 0x000 */
    void * mpQueue; /* 0x00C */
    u8 unk_010[0x1C];
} nNetwork_ProtocolUnrel;
typedef char nNetwork_ProtocolUnrel_size_check[sizeof(nNetwork_ProtocolUnrel) == 0x2C ? 1 : -1];

#endif
