#ifndef MH3U_GAME_CCOLLIDERNODEPARAM_H
#define MH3U_GAME_CCOLLIDERNODEPARAM_H

#include "engine/nCollision/cAllocaterIntermediate.h"

/* cColliderNodeParam: 0x20 bytes, parent nCollision::cAllocaterIntermediate. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cColliderNodeParam {
    nCollision_cAllocaterIntermediate base; /* 0x000 */
    u32 ColliderType; /* 0x004 */
    u8 mFlgUseActive; /* 0x008 */
    u8 mFlgUsePassive; /* 0x009 */
    u8 mFlgUsePush; /* 0x00A */
    u8 unk_00B[0x1];
    u32 mGroup; /* 0x00C */
    u32 Attribute; /* 0x010 */
    u32 mActiveUseFunctionID; /* 0x014 */
    void * mpUserDataPtr; /* 0x018 */
    u8 mFlgAutoDeleteUserDataPtr; /* 0x01C */
    u8 unk_01D[0x3];
} cColliderNodeParam;
typedef char cColliderNodeParam_size_check[sizeof(cColliderNodeParam) == 0x20 ? 1 : -1];

#endif
