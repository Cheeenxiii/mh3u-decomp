#ifndef MH3U_GAME_RLTSOUNDREVERB_CSOUNDREVERBDATA_H
#define MH3U_GAME_RLTSOUNDREVERB_CSOUNDREVERBDATA_H

#include "mt/MtObject.h"

/* rLtSoundReverb::cSoundReverbData: 0x34 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundReverb_cSoundReverbData {
    MtObject base; /* 0x000 */
    u32 mId; /* 0x004 */
    u32 mInitialDelay; /* 0x008 */
    u32 mReverbDelay; /* 0x00C */
    u32 mRoomSize; /* 0x010 */
    u32 mReverbTime; /* 0x014 */
    f32 mHighDamping; /* 0x018 */
    f32 mDensity; /* 0x01C */
    u32 mAPFDelay; /* 0x020 */
    f32 mERLevel; /* 0x024 */
    f32 mFRLevel; /* 0x028 */
    f32 mOutputLevel; /* 0x02C */
    u8 unk_030[0x4];
} rLtSoundReverb_cSoundReverbData;
typedef char rLtSoundReverb_cSoundReverbData_size_check[sizeof(rLtSoundReverb_cSoundReverbData) == 0x34 ? 1 : -1];

#endif
