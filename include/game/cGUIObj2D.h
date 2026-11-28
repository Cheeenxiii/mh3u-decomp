#ifndef MH3U_GAME_CGUIOBJ2D_H
#define MH3U_GAME_CGUIOBJ2D_H

#include "game/cGUIObject.h"

/* cGUIObj2D: 0xC0 bytes, parent cGUIObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIObj2D {
    cGUIObject base; /* 0x000 */
    s32 field_098; /* 0x098 n=2 */
    s32 field_09C; /* 0x09C n=2 */
    s32 field_0A0; /* 0x0A0 n=2 */
    u8 unk_0A4[0x4];
    s32 field_0A8; /* 0x0A8 n=2 */
    s32 field_0AC; /* 0x0AC n=2 */
    s32 field_0B0; /* 0x0B0 n=2 */
    u8 unk_0B4[0x8];
    void *field_0BC; /* 0x0BC n=11 addr-taken */
} cGUIObj2D;
typedef char cGUIObj2D_size_check[sizeof(cGUIObj2D) == 0xC0 ? 1 : -1];

#endif
