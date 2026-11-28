#ifndef MH3U_GAME_USTAGE_MATERIALPATANM_H
#define MH3U_GAME_USTAGE_MATERIALPATANM_H

#include "mt/MtObject.h"

/* uStage::MaterialPatAnm: 0x3C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStage_MaterialPatAnm {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    s32 mMatNo; /* 0x008 */
    u32 mGridU; /* 0x00C */
    u32 mGridV; /* 0x010 */
    u32 mTexSizeW; /* 0x014 */
    u32 mTexSizeH; /* 0x018 */
    u32 mUseSizeW; /* 0x01C */
    u32 mUseSizeH; /* 0x020 */
    u32 mMaxPat; /* 0x024 */
    f32 mPatSpeed; /* 0x028 */
    u8 mRepeat; /* 0x02C */
    u8 unk_02D[0x3];
    u32 mAttr; /* 0x030 */
    u8 unk_034[0x8];
} uStage_MaterialPatAnm;
typedef char uStage_MaterialPatAnm_size_check[sizeof(uStage_MaterialPatAnm) == 0x3C ? 1 : -1];

#endif
