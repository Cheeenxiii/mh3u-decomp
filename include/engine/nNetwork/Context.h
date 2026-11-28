#ifndef MH3U_ENGINE_NNETWORK_CONTEXT_H
#define MH3U_ENGINE_NNETWORK_CONTEXT_H

#include "mt/MtObject.h"

/* nNetwork::Context: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Context {
    MtObject base; /* 0x000 */
    s32 mState; /* 0x004 */
    void * mpContext; /* 0x008 */
    u8 unk_00C[0xC];
    u32 mUserIndex; /* 0x018 */
    s32 mSignInLevel; /* 0x01C */
    u8 mPrimary; /* 0x020 */
    u8 unk_021[0xF];
} nNetwork_Context;
typedef char nNetwork_Context_size_check[sizeof(nNetwork_Context) == 0x30 ? 1 : -1];

#endif
