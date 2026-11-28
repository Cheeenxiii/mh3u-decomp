#ifndef MH3U_GAME_SCOLLISION_COLLIDER_H
#define MH3U_GAME_SCOLLISION_COLLIDER_H

#include "mt/MtObject.h"

/* sCollision::Collider: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Collider {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
    s32 ObjCollisionMoveCount_Now_; /* 0x018 */
    s32 ObjCollisionMoveCount_Max_; /* 0x01C */
    u8 unk_020[0x4];
    u32 PassiveNodeNum; /* 0x024 */
    u32 ActiveNodeNum; /* 0x028 */
    u8 ObjCollision_Setup; /* 0x02C */
    u8 Contact; /* 0x02D */
    u8 Contact_End; /* 0x02E */
    u8 unk_02F[0x1];
} sCollision_Collider;
typedef char sCollision_Collider_size_check[sizeof(sCollision_Collider) == 0x30 ? 1 : -1];

#endif
