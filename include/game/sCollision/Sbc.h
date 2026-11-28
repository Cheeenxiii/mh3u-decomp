#ifndef MH3U_GAME_SCOLLISION_SBC_H
#define MH3U_GAME_SCOLLISION_SBC_H

#include "mt/MtObject.h"

/* sCollision::Sbc: 0x84 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Sbc {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 mSbcArrayIndex; /* 0x008 */
    u8 unk_00C[0x14];
    u32 mRefCount; /* 0x020 */
    u32 mDBVTType; /* 0x024 */
    void * mpDBVTNode; /* 0x028 */
    u8 unk_02C[0x4C];
    u32 mMovePartsNum; /* 0x078 */
    void * mpUserPtr; /* 0x07C */
    u8 mFlgUserPtrAutoDelete; /* 0x080 */
    u8 unk_081[0x3];
} sCollision_Sbc;
typedef char sCollision_Sbc_size_check[sizeof(sCollision_Sbc) == 0x84 ? 1 : -1];

#endif
