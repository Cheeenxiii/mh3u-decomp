#ifndef MH3U_ENGINE_NZONE_CLAYOUTELEMENT_H
#define MH3U_ENGINE_NZONE_CLAYOUTELEMENT_H

#include "mt/MtObject.h"

/* nZone::cLayoutElement: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_cLayoutElement {
    MtObject base; /* 0x000 */
    void * mpOwner; /* 0x004 */
    s32 mPriority; /* 0x008 */
    u8 unk_00C[0xC];
    u8 mIsEnable; /* 0x018 */
    u8 mIsDynamic; /* 0x019 */
    u8 unk_01A[0x2];
    u32 mIndex; /* 0x01C */
    u32 mLayoutGroupIndex; /* 0x020 */
    u32 mIndexOfLayoutGroup; /* 0x024 */
    void * mpExtendObj; /* 0x028 */
    u32 mUniqueID; /* 0x02C */
    s32 mGroupID; /* 0x030 */
    u8 unk_034[0x4];
    void * mpContentsPool; /* 0x038 */
    u8 unk_03C[0x14];
} nZone_cLayoutElement;
typedef char nZone_cLayoutElement_size_check[sizeof(nZone_cLayoutElement) == 0x50 ? 1 : -1];

#endif
