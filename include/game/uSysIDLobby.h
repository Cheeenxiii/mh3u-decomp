#ifndef MH3U_GAME_USYSIDLOBBY_H
#define MH3U_GAME_USYSIDLOBBY_H

#include "game/cUnit.h"

/* uSysIDLobby_p000: what MtObject.field at 0x000 points to when the object is a uSysIDLobby (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uSysIDLobby_p000 {
    u8 unk_000[0x8];
    s32 field_008; /* 0x008 n=1 */
    s32 field_00C; /* 0x00C n=1 */
    u8 unk_010[0x8];
    s32 field_018; /* 0x018 n=1 */
    u8 unk_01C[0x4];
    s32 field_020; /* 0x020 n=1 */
    u8 unk_024[0xC];
    s32 field_030; /* 0x030 n=10 */
} uSysIDLobby_p000;

/* uSysIDLobby: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uSysIDLobby {
    cUnit base; /* 0x000 */
} uSysIDLobby;
typedef char uSysIDLobby_size_check[sizeof(uSysIDLobby) == 0x30 ? 1 : -1];

#endif
