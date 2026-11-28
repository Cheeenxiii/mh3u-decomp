#ifndef MH3U_GAME_UMODEL_H
#define MH3U_GAME_UMODEL_H

#include "game/uBaseModel.h"

/* uModel: 0xC60 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uModel {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x20];
    s32 field_208; /* 0x208 n=8 */
    s32 field_20C; /* 0x20C n=8 */
    void *field_210; /* 0x210 n=6 */
    s32 field_214; /* 0x214 n=2 */
    u32 mModelStatus; /* 0x218 */
    s32 field_21C; /* 0x21C n=5 */
    u32 mMotionCalcFlag; /* 0x220 */
    u8 unk_224[0x4];
    u8 unk_228[0x44]; /* 0x228 sub-object (address taken) */
    f32 field_26C; /* 0x26C n=7 */
    f32 field_270; /* 0x270 n=4 */
    f32 field_274; /* 0x274 n=3 */
    f32 field_278; /* 0x278 n=28 */
    f32 field_27C; /* 0x27C n=10 */
    u8 unk_280[0x4];
    f32 field_284; /* 0x284 n=8 */
    u8 unk_288[0x118];
    f32 field_3A0; /* 0x3A0 n=4 */
    u8 unk_3A4[0x804];
    void *field_BA8; /* 0xBA8 n=3 */
    s32 field_BAC; /* 0xBAC n=3 */
    u8 unk_BB0[0x8];
    MtVector3 mNullTransScale; /* 0xBB8 */
    MtVector3 mDeltaPos; /* 0xBC8 */
    MtQuaternion mDeltaQuat; /* 0xBD8 */
    s32 field_BE8; /* 0xBE8 n=2 */
    s32 field_BEC; /* 0xBEC n=3 */
    u8 unk_BF0[0x40];
    u8 mShowJointNo; /* 0xC30 */
    u8 unk_C31[0x2];
    u8 field_C33; /* 0xC33 n=2 */
    u8 unk_C34[0x4];
    s32 field_C38; /* 0xC38 n=3 */
    u8 unk_C3C[0x14];
    f32 mMorphWeight; /* 0xC50 */
    u8 unk_C54[0xC];
} uModel;
typedef char uModel_size_check[sizeof(uModel) == 0xC60 ? 1 : -1];

#endif
