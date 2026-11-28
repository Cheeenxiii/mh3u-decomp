#ifndef MH3U_ENGINE_NNETWORK_PROTOCOL_H
#define MH3U_ENGINE_NNETWORK_PROTOCOL_H

#include "mt/MtObject.h"

/* nNetwork::Protocol: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Protocol {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} nNetwork_Protocol;
typedef char nNetwork_Protocol_size_check[sizeof(nNetwork_Protocol) == 0xC ? 1 : -1];

#endif
