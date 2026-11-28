#ifndef MH3U_GAME_SAPPPAD_APPPAD_H
#define MH3U_GAME_SAPPPAD_APPPAD_H

#include "mt/MtObject.h"

/* sAppPad::AppPad: 0x140 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppPad_AppPad {
    MtObject base; /* 0x000 */
    u8 unk_004[0x13C];
} sAppPad_AppPad;
typedef char sAppPad_AppPad_size_check[sizeof(sAppPad_AppPad) == 0x140 ? 1 : -1];

#endif
