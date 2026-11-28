#ifndef MH3U_GAME_CAIFSMNODE_H
#define MH3U_GAME_CAIFSMNODE_H

#include "game/cAIResource.h"

/* cAIFSMNode: 0x40 bytes, parent cAIResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIFSMNode {
    cAIResource base; /* 0x000 */
    char * mName; /* 0x004 */
    u32 mId; /* 0x008 */
    u32 mUniqueId; /* 0x00C */
    u32 mOwnerId; /* 0x010 */
    u8 unk_014[0x8];
    void * mpSubCluster; /* 0x01C */
    u8 unk_020[0x8];
    u32 mSetting; /* 0x028 */
    u32 mUserAttribute; /* 0x02C */
    u32 mUIPos; /* 0x030 */
    u8 mColorType; /* 0x034 */
    u8 unk_035[0x3];
    u8 mExistConditionTrainsitionFromAll; /* 0x038 */
    u8 unk_039[0x3];
    u32 mConditionTrainsitionFromAllId; /* 0x03C */
} cAIFSMNode;
typedef char cAIFSMNode_size_check[sizeof(cAIFSMNode) == 0x40 ? 1 : -1];

#endif
