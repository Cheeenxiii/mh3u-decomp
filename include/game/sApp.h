#ifndef MH3U_GAME_SAPP_H
#define MH3U_GAME_SAPP_H

#include "game/cSystem.h"

/* sApp: 0x244C bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sApp {
    cSystem base; /* 0x000 */
    u8 unk_014[0x240C];
    s32 mLanguage; /* 0x2420 */
    u8 unk_2424[0x8];
    s32 mSoundMode; /* 0x242C */
    u8 unk_2430[0x1C];
} sApp;
typedef char sApp_size_check[sizeof(sApp) == 0x244C ? 1 : -1];

#endif
