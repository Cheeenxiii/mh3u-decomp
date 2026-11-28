#ifndef MH3U_GAME_ULIGHT_H
#define MH3U_GAME_ULIGHT_H

#include "game/cUnit.h"

/* uLight: 0xE0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uLight {
    cUnit base; /* 0x000 */
    u8 unk_030[0x4];
    u32 mGroup; /* 0x034 */
    f32 mBalance; /* 0x038 */
    u8 unk_03C[0xA4];
} uLight;
typedef char uLight_size_check[sizeof(uLight) == 0xE0 ? 1 : -1];

#endif
