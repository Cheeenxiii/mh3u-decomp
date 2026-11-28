#ifndef MH3U_ENGINE_NNETWORK_SESSION_H
#define MH3U_ENGINE_NNETWORK_SESSION_H

#include "mt/MtObject.h"

/* nNetwork::Session: 0xE78 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Session {
    MtObject base; /* 0x000 */
    u8 unk_004[0xA00];
    s32 mJoinNumMax; /* 0xA04 */
    s32 mPrivateNumMax; /* 0xA08 */
    s32 mSearchNumMax; /* 0xA0C */
    s32 mSearchOption; /* 0xA10 */
    u8 unk_A14[0x404];
    void * mpDatabase; /* 0xE18 */
    u8 unk_E1C[0x50];
    s32 mState; /* 0xE6C */
    u8 unk_E70[0x4];
    u8 mCanHost; /* 0xE74 */
    u8 unk_E75[0x3];
} nNetwork_Session;
typedef char nNetwork_Session_size_check[sizeof(nNetwork_Session) == 0xE78 ? 1 : -1];

#endif
