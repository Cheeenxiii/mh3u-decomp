#ifndef MH3U_GAME_UCNSIK_JOINTINFO_H
#define MH3U_GAME_UCNSIK_JOINTINFO_H

#include "mt/MtObject.h"

/* uCnsIK::JointInfo: 0x248 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsIK_JointInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x198];
    f32 mOffset; /* 0x19C */
    f32 mScaleOffset; /* 0x1A0 */
    u8 unk_1A4[0x90];
    f32 mLen; /* 0x234 */
    u8 unk_238[0x4];
    f32 mRotMin; /* 0x23C */
    f32 mRotMax; /* 0x240 */
    u8 mReverse; /* 0x244 */
    u8 unk_245[0x3];
} uCnsIK_JointInfo;
typedef char uCnsIK_JointInfo_size_check[sizeof(uCnsIK_JointInfo) == 0x248 ? 1 : -1];

#endif
