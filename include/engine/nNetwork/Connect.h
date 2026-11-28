#ifndef MH3U_ENGINE_NNETWORK_CONNECT_H
#define MH3U_ENGINE_NNETWORK_CONNECT_H

#include "mt/MtObject.h"

/* nNetwork::Connect: 0x3F8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Connect {
    MtObject base; /* 0x000 */
    u8 unk_004[0x3F4];
} nNetwork_Connect;
typedef char nNetwork_Connect_size_check[sizeof(nNetwork_Connect) == 0x3F8 ? 1 : -1];

#endif
