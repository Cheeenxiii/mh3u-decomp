#ifndef MH3U_GAME_USTAGE_MATERIALTEXANM_H
#define MH3U_GAME_USTAGE_MATERIALTEXANM_H

#include "mt/MtObject.h"

/* uStage::MaterialTexAnm: 0xA0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStage_MaterialTexAnm {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    s32 mMatNo; /* 0x008 */
    u32 mMaxPat; /* 0x00C */
    f32 mPatSpeed; /* 0x010 */
    u8 mRepeat; /* 0x014 */
    u8 unk_015[0x8B];
} uStage_MaterialTexAnm;
typedef char uStage_MaterialTexAnm_size_check[sizeof(uStage_MaterialTexAnm) == 0xA0 ? 1 : -1];

#endif
