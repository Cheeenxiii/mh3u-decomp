#ifndef MH3U_GAME_ULOBBYNPC_H
#define MH3U_GAME_ULOBBYNPC_H

#include "game/uCharacter.h"

/* uLobbyNpc_pD5C: what uCharacter.field at 0xD5C points to when the object is a uLobbyNpc (seen in 84 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uLobbyNpc_pD5C {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=4 */
    u8 field_002; /* 0x002 n=8 */
    u8 field_003; /* 0x003 n=2 */
    u8 field_004; /* 0x004 n=1 */
    u8 unk_005[0x1];
    u8 field_006; /* 0x006 n=52 */
    u8 field_007; /* 0x007 n=2 */
    u8 field_008; /* 0x008 n=1 */
    u8 unk_009[0x3];
    f32 field_00C; /* 0x00C n=20 */
    f32 field_010; /* 0x010 n=17 */
    s32 field_014; /* 0x014 n=5 */
    f32 field_018; /* 0x018 n=7 */
    s32 field_01C; /* 0x01C n=7 */
    s32 field_020; /* 0x020 n=7 */
    f32 field_024; /* 0x024 n=1 */
    u8 unk_028[0x14];
    s32 field_03C; /* 0x03C n=10 */
    u8 unk_040[0x8];
    s32 field_048; /* 0x048 n=1 */
    s32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=1 */
    u8 unk_054[0x14];
    s32 field_068; /* 0x068 n=6 */
    s32 field_06C; /* 0x06C n=8 */
    u16 field_070; /* 0x070 n=7 */
    u8 unk_072[0x2];
    u16 field_074; /* 0x074 n=2 */
    u8 unk_076[0x2];
    s32 field_078; /* 0x078 n=5 */
    u16 field_07C; /* 0x07C n=1 */
    u8 unk_07E[0x2];
    f32 field_080; /* 0x080 n=1 */
    u8 field_084; /* 0x084 n=1 */
    u8 unk_085[0x3];
    f32 field_088; /* 0x088 n=2 */
    f32 field_08C; /* 0x08C n=2 */
    s32 field_090; /* 0x090 n=1 */
    f32 field_094; /* 0x094 n=4 */
    f32 field_098; /* 0x098 n=4 */
    u8 unk_09C[0x4];
    s32 field_0A0; /* 0x0A0 n=3 */
    u8 unk_0A4[0x4];
    f32 field_0A8; /* 0x0A8 n=4 */
    s32 field_0AC; /* 0x0AC n=3 */
    s32 field_0B0; /* 0x0B0 n=3 */
    f32 field_0B4; /* 0x0B4 n=2 */
    f32 field_0B8; /* 0x0B8 n=2 */
    f32 field_0BC; /* 0x0BC n=2 */
    f32 field_0C0; /* 0x0C0 n=2 */
    u8 unk_0C4[0x4];
    s32 field_0C8; /* 0x0C8 n=13 */
    s16 field_0CC; /* 0x0CC n=16 */
    u8 unk_0CE[0x2];
    f32 field_0D0; /* 0x0D0 n=1 */
    f32 field_0D4; /* 0x0D4 n=1 */
    u8 unk_0D8[0x4];
    f32 field_0DC; /* 0x0DC n=1 */
    u8 field_0E0; /* 0x0E0 n=2 */
    u8 unk_0E1[0x3];
    s32 field_0E4; /* 0x0E4 n=5 */
    s32 field_0E8; /* 0x0E8 n=2 */
    u8 unk_0EC[0x9];
    u8 field_0F5; /* 0x0F5 n=1 */
    u8 unk_0F6[0x2];
    u8 field_0F8; /* 0x0F8 n=3 */
    u8 field_0F9; /* 0x0F9 n=3 */
    u8 unk_0FA[0x2];
    u8 field_0FC; /* 0x0FC n=1 */
    u8 field_0FD; /* 0x0FD n=2 */
    u8 field_0FE; /* 0x0FE n=1 */
    u8 unk_0FF[0x5];
    u8 field_104; /* 0x104 n=4 */
    u8 field_105; /* 0x105 n=1 */
    u8 unk_106[0x1E];
    u8 field_124; /* 0x124 n=1 */
    u8 field_125; /* 0x125 n=1 */
    u8 field_126; /* 0x126 n=1 */
    u8 unk_127[0x12];
    u8 field_139; /* 0x139 n=2 */
} uLobbyNpc_pD5C;

/* uLobbyNpc: 0xEB0 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uLobbyNpc {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x148];
    f32 field_EA8; /* 0xEA8 n=2 */
    u8 unk_EAC[0x4];
} uLobbyNpc;
typedef char uLobbyNpc_size_check[sizeof(uLobbyNpc) == 0xEB0 ? 1 : -1];

#endif
