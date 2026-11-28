#ifndef MH3U_GAME_USTAGESET_H
#define MH3U_GAME_USTAGESET_H

#include "game/uCharacter.h"

/* uStageSet: 0xDB0 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageSet {
    uCharacter base; /* 0x000 */
    u8 mCameraClipping; /* 0xD60 */
    u8 unk_D61[0x3];
    f32 mCameraDistance; /* 0xD64 */
    u8 mCameraCheckPosUse; /* 0xD68 */
    u8 unk_D69[0x7];
    MtVector3 mCameraCheckPos; /* 0xD70 */
    u8 mCheckCapsuleUse; /* 0xD80 */
    u8 unk_D81[0x7];
    MtVector3 mCheckCapsulePos; /* 0xD88 */
    u8 mCheckCylinderUse; /* 0xD98 */
    u8 unk_D99[0x3];
    f32 mCheckCylinderHeight; /* 0xD9C */
    u8 mAlphaAnimation; /* 0xDA0 */
    u8 unk_DA1[0x7];
    u8 mPartsChange; /* 0xDA8 */
    u8 unk_DA9[0x7];
} uStageSet;
typedef char uStageSet_size_check[sizeof(uStageSet) == 0xDB0 ? 1 : -1];

#endif
