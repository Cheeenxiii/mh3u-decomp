#ifndef MH3U_GAME_CGUIINSTNULL_H
#define MH3U_GAME_CGUIINSTNULL_H

#include "game/cGUIInstance.h"

/* cGUIInstNull: 0xE0 bytes, parent cGUIInstance. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIInstNull {
    cGUIInstance base; /* 0x000 */
    s32 field_090; /* 0x090 n=4 */
    s32 field_094; /* 0x094 n=3 */
    f32 field_098; /* 0x098 n=3 addr-taken */
    f32 field_09C; /* 0x09C n=3 */
    f32 field_0A0; /* 0x0A0 n=3 */
    f32 field_0A4; /* 0x0A4 n=3 */
    u8 unk_0A8[0x30];
    s32 field_0D8; /* 0x0D8 n=4 */
    void *field_0DC; /* 0x0DC n=14 addr-taken */
} cGUIInstNull;
typedef char cGUIInstNull_size_check[sizeof(cGUIInstNull) == 0xE0 ? 1 : -1];

#endif
