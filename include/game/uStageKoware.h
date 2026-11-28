#ifndef MH3U_GAME_USTAGEKOWARE_H
#define MH3U_GAME_USTAGEKOWARE_H

#include "game/uCharacter.h"

/* uStageKoware: 0xEC8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageKoware {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x90];
    MtVector3 mVel; /* 0xDF0 */
    MtVector3 mRotVel; /* 0xE00 */
    u8 unk_E10[0x70];
    f32 mTime; /* 0xE80 */
    f32 mFrame; /* 0xE84 */
    u8 unk_E88[0x8];
    u8 mCameraCheck; /* 0xE90 */
    u8 mCameraClipping; /* 0xE91 */
    u8 mCameraCheckPosUse; /* 0xE92 */
    u8 unk_E93[0x5];
    MtVector3 mCameraCheckPos; /* 0xE98 */
    f32 mCameraDistance; /* 0xEA8 */
    u8 mCheckCapsuleUse; /* 0xEAC */
    u8 unk_EAD[0x3];
    MtVector3 mCheckCapsulePos; /* 0xEB0 */
    u8 mCheckCylinderUse; /* 0xEC0 */
    u8 unk_EC1[0x3];
    f32 mCheckCylinderHeight; /* 0xEC4 */
} uStageKoware;
typedef char uStageKoware_size_check[sizeof(uStageKoware) == 0xEC8 ? 1 : -1];

#endif
