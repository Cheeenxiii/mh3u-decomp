#ifndef MH3U_GAME_UIDSPRITE_H
#define MH3U_GAME_UIDSPRITE_H

#include "game/cUnit.h"

/* uIdSprite: 0x70 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIdSprite {
    cUnit base; /* 0x000 */
    u8 unk_030[0x4];
    f32 mDestX; /* 0x034 */
    f32 mDestY; /* 0x038 */
    f32 mDestW; /* 0x03C */
    f32 mDestH; /* 0x040 */
    s32 mSrcX; /* 0x044 */
    s32 mSrcY; /* 0x048 */
    s32 mSrcW; /* 0x04C */
    s32 mSrcH; /* 0x050 */
    u32 mColor; /* 0x054 */
    u8 mSprite3D; /* 0x058 */
    u8 unk_059[0x7];
    MtVector3 mWorldPos; /* 0x060 */
} uIdSprite;
typedef char uIdSprite_size_check[sizeof(uIdSprite) == 0x70 ? 1 : -1];

#endif
