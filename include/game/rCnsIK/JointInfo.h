#ifndef MH3U_GAME_RCNSIK_JOINTINFO_H
#define MH3U_GAME_RCNSIK_JOINTINFO_H

#include "mt/MtObject.h"

/* rCnsIK::JointInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCnsIK_JointInfo {
    MtObject base; /* 0x000 */
    s32 mJntNo; /* 0x004 */
    f32 mRotMin; /* 0x008 */
    f32 mRotMax; /* 0x00C */
    f32 mOffset; /* 0x010 */
    f32 mScaleOffset; /* 0x014 */
    u8 mReverse; /* 0x018 */
    u8 unk_019[0x3];
} rCnsIK_JointInfo;
typedef char rCnsIK_JointInfo_size_check[sizeof(rCnsIK_JointInfo) == 0x1C ? 1 : -1];

#endif
