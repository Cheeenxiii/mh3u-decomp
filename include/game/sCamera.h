#ifndef MH3U_GAME_SCAMERA_H
#define MH3U_GAME_SCAMERA_H

#include "game/cSystem.h"

/* sCamera: 0xD90 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCamera {
    cSystem base; /* 0x000 */
    u8 unk_014[0xCF4];
    u32 mBlankColor; /* 0xD08 */
    u32 mBGColor; /* 0xD0C */
    u8 mPause; /* 0xD10 */
    u8 unk_D11[0x7];
    MtVector3 mRelativeOffset; /* 0xD18 */
    u8 unk_D28[0x68];
} sCamera;
typedef char sCamera_size_check[sizeof(sCamera) == 0xD90 ? 1 : -1];

#endif
