#ifndef MH3U_GAME_SSTAGE_H
#define MH3U_GAME_SSTAGE_H

#include "game/sAppSystemBase.h"

/* sStage: 0x2C20 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sStage {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x2BE4];
    MtVector3 mSunPos; /* 0x2BF8 */
    u32 mAreaColorGround; /* 0x2C08 */
    u32 mAreaColorSurface; /* 0x2C0C */
    u32 mAreaColorWater; /* 0x2C10 */
    u8 unk_2C14[0xC];
} sStage;
typedef char sStage_size_check[sizeof(sStage) == 0x2C20 ? 1 : -1];

#endif
