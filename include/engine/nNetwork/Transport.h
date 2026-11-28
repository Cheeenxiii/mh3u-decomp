#ifndef MH3U_ENGINE_NNETWORK_TRANSPORT_H
#define MH3U_ENGINE_NNETWORK_TRANSPORT_H

#include "mt/MtObject.h"

/* nNetwork::Transport: 0x2850 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Transport {
    MtObject base; /* 0x000 */
    void * mpProtocol; /* 0x004 */
    u8 unk_008[0x1C];
    u32 mBandwidthMin; /* 0x024 */
    u32 mBandwidthMax; /* 0x028 */
    u8 unk_02C[0x4];
    u32 mIntervalMin; /* 0x030 */
    u32 mIntervalMax; /* 0x034 */
    u8 unk_038[0x2818];
} nNetwork_Transport;
typedef char nNetwork_Transport_size_check[sizeof(nNetwork_Transport) == 0x2850 ? 1 : -1];

#endif
