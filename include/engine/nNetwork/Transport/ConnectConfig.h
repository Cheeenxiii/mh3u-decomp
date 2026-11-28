#ifndef MH3U_ENGINE_NNETWORK_TRANSPORT_CONNECTCONFIG_H
#define MH3U_ENGINE_NNETWORK_TRANSPORT_CONNECTCONFIG_H

#include "mt/MtObject.h"

/* nNetwork::Transport::ConnectConfig: 0x478 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Transport_ConnectConfig {
    MtObject base; /* 0x000 */
    u8 unk_004[0x20C];
    u32 SendInterval; /* 0x210 */
    u32 SendRate; /* 0x214 */
    u8 unk_218[0x4];
    u32 SendElapse; /* 0x21C */
    u8 unk_220[0x210];
    u32 RecvInterval; /* 0x430 */
    u32 RecvRate; /* 0x434 */
    u8 unk_438[0x4];
    u32 RecvElapse; /* 0x43C */
    u8 unk_440[0x4];
    u32 mRtt; /* 0x444 */
    u32 mIqr; /* 0x448 */
    f32 mRecvLoss; /* 0x44C */
    f32 mSendLoss; /* 0x450 */
    f32 mBaseLoss; /* 0x454 */
    u32 mMTU; /* 0x458 */
    u32 mBandwidth; /* 0x45C */
    u32 mSendWait; /* 0x460 */
    u32 mSendSequence; /* 0x464 */
    u32 mRecvSequence; /* 0x468 */
    u32 mBroadcastSequence; /* 0x46C */
    u8 unk_470[0x8];
} nNetwork_Transport_ConnectConfig;
typedef char nNetwork_Transport_ConnectConfig_size_check[sizeof(nNetwork_Transport_ConnectConfig) == 0x478 ? 1 : -1];

#endif
