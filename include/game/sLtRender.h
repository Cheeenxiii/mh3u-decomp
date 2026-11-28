#ifndef MH3U_GAME_SLTRENDER_H
#define MH3U_GAME_SLTRENDER_H

#include "game/cSystem.h"

/* sLtRender: 0x89D0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtRender {
    cSystem base; /* 0x000 */
    u8 unk_014[0x6D60];
    u8 mDithering; /* 0x6D74 */
    u8 unk_6D75[0x1BC3];
    u32 mRenderSkipFrame; /* 0x8938 */
    u8 unk_893C[0x1];
    u8 mActiveDisplay; /* 0x893D */
    u8 unk_893E[0x2];
    u32 mDisplaySkip; /* 0x8940 */
    u8 unk_8944[0x8C];
} sLtRender;
typedef char sLtRender_size_check[sizeof(sLtRender) == 0x89D0 ? 1 : -1];

#endif
