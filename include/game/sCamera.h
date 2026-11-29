#ifndef MH3U_GAME_SCAMERA_H
#define MH3U_GAME_SCAMERA_H

#include "game/cSystem.h"
#include "game/sCamera/Viewport.h"

/* sCamera: 0xD90 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others from sCamera_vf10. */
typedef struct sCamera {
    cSystem base; /* 0x000 */
    u8 unk_014[0x14];
    sCamera_Viewport mViewport[8]; /* 0x028 */
    sCamera_Rect mScreen; /* 0xCE8 (0, 0, screen size of sLtRender) */
    u8 unk_CF8[0x10];
    u32 mBlankColor; /* 0xD08 */
    u32 mBGColor; /* 0xD0C RGBA8 clear colour of each viewport pass */
    u8 mPause; /* 0xD10 */
    u8 unk_D11[0x7];
    MtVector3 mRelativeOffset; /* 0xD18 */
    u8 unk_D28[0x68];
} sCamera;
typedef char sCamera_size_check[sizeof(sCamera) == 0xD90 ? 1 : -1];
ASSERT_OFFSET(sCamera, mScreen, 0xCE8);

#endif
