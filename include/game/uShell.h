#ifndef MH3U_GAME_USHELL_H
#define MH3U_GAME_USHELL_H

#include "game/cUnit.h"

/* uShell: 0x430 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uShell {
    cUnit base; /* 0x000 */
    void *field_030; /* 0x030 n=99 */
    void *field_034; /* 0x034 n=1 */
    u8 unk_038[0x3E8];
    f32 field_420; /* 0x420 n=1 */
    void *field_424; /* 0x424 n=13 */
    void *field_428; /* 0x428 n=13 */
    s32 field_42C; /* 0x42C n=8 also-narrow */
} uShell;
typedef char uShell_size_check[sizeof(uShell) == 0x430 ? 1 : -1];

#endif
