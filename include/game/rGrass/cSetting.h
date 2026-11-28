#ifndef MH3U_GAME_RGRASS_CSETTING_H
#define MH3U_GAME_RGRASS_CSETTING_H

#include "mt/MtObject.h"

/* rGrass::cSetting: 0x520 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass_cSetting {
    MtObject base; /* 0x000 */
    f32 mRatio; /* 0x004 */
    u8 unk_008[0x4A4];
    f32 mSpecularPower; /* 0x4AC */
    f32 mTranslucent; /* 0x4B0 */
    u8 unk_4B4[0x8];
    f32 mBegin; /* 0x4BC */
    f32 mWidth; /* 0x4C0 */
    u32 mColorOne; /* 0x4C4 */
    u32 mColorTwo; /* 0x4C8 */
    u8 unk_4CC[0x24];
    f32 mAmplification; /* 0x4F0 */
    f32 mFrequency; /* 0x4F4 */
    u8 unk_4F8[0x28];
} rGrass_cSetting;
typedef char rGrass_cSetting_size_check[sizeof(rGrass_cSetting) == 0x520 ? 1 : -1];

#endif
