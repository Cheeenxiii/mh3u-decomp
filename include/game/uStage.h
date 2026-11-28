#ifndef MH3U_GAME_USTAGE_H
#define MH3U_GAME_USTAGE_H

#include "game/uCharacter.h"

/* uStage: 0xEF8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStage {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x18C];
    u8 mBillboard; /* 0xEEC */
    u8 unk_EED[0x1];
    u8 mPartsChange; /* 0xEEE */
    u8 mPartsChangeMode; /* 0xEEF */
    u8 unk_EF0[0x6];
    u8 mIsSuimenFlag; /* 0xEF6 */
    u8 unk_EF7[0x1];
} uStage;
typedef char uStage_size_check[sizeof(uStage) == 0xEF8 ? 1 : -1];

#endif
