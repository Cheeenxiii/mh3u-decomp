#ifndef MH3U_GAME_UIDLOBBYTOP_H
#define MH3U_GAME_UIDLOBBYTOP_H

#include "game/uIDLBase.h"

/* uIDLobbyTop: 0x790 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDLobbyTop {
    uIDLBase base; /* 0x000 */
    void *field_1E8; /* 0x1E8 n=1 */
    void *field_1EC; /* 0x1EC n=3 */
    void *field_1F0; /* 0x1F0 n=3 */
    u8 unk_1F4[0x4];
    void *field_1F8; /* 0x1F8 n=1 */
    void *field_1FC; /* 0x1FC n=2 */
    void *field_200; /* 0x200 n=2 */
    void *field_204; /* 0x204 n=2 */
    void *field_208; /* 0x208 n=1 */
    u8 unk_20C[0x4C];
    void *field_258; /* 0x258 n=1 */
    u8 unk_25C[0x4];
    void *field_260; /* 0x260 n=1 */
    void *field_264; /* 0x264 n=1 */
    u8 unk_268[0x20];
    void *field_288; /* 0x288 n=1 */
    void *field_28C; /* 0x28C n=1 */
    void *field_290; /* 0x290 n=1 */
    u8 unk_294[0x60];
    s32 field_2F4; /* 0x2F4 n=1 */
    s32 field_2F8; /* 0x2F8 n=1 */
    void *field_2FC; /* 0x2FC n=2 */
    s32 field_300; /* 0x300 n=1 */
    s32 field_304; /* 0x304 n=1 */
    void *field_308; /* 0x308 n=1 */
    u8 unk_30C[0x74];
    s32 field_380; /* 0x380 n=1 */
    s32 field_384; /* 0x384 n=1 */
    u8 unk_388[0x38];
    s32 field_3C0; /* 0x3C0 n=2 */
    void *field_3C4; /* 0x3C4 n=3 */
    s32 field_3C8; /* 0x3C8 n=2 */
    s32 field_3CC; /* 0x3CC n=2 */
    s32 field_3D0; /* 0x3D0 n=2 */
    s32 field_3D4; /* 0x3D4 n=2 */
    s32 field_3D8; /* 0x3D8 n=2 */
    s32 field_3DC; /* 0x3DC n=2 */
    s32 field_3E0; /* 0x3E0 n=2 */
    void *field_3E4; /* 0x3E4 n=2 */
    u8 unk_3E8[0x140];
    s32 field_528; /* 0x528 n=2 */
    s32 field_52C; /* 0x52C n=2 */
    void *field_530; /* 0x530 n=3 */
    u8 unk_534[0x20];
    void *field_554; /* 0x554 n=2 */
    s32 field_558; /* 0x558 n=3 */
    u8 unk_55C[0x20];
    s32 field_57C; /* 0x57C n=1 */
    s32 field_580; /* 0x580 n=1 */
    s32 field_584; /* 0x584 n=1 */
    u8 unk_588[0xB8];
    u8 unk_640[0x48]; /* 0x640 sub-object (address taken) */
    u8 field_688; /* 0x688 n=6 addr-taken */
    u8 unk_689[0x7];
    s32 field_690; /* 0x690 n=3 */
    u8 field_694; /* 0x694 n=3 */
    u8 field_695; /* 0x695 n=3 */
    u8 field_696; /* 0x696 n=2 */
    u8 field_697; /* 0x697 n=3 */
    u8 unk_698[0x4];
    void *field_69C; /* 0x69C n=3 */
    void *field_6A0; /* 0x6A0 n=3 */
    s16 field_6A4; /* 0x6A4 n=4 */
    u8 unk_6A6[0x1A];
    void *field_6C0; /* 0x6C0 n=5 */
    void *field_6C4; /* 0x6C4 n=5 */
    u8 unk_6C8[0x49]; /* 0x6C8 sub-object (address taken) */
    u8 field_711; /* 0x711 n=7 */
    s8 field_712; /* 0x712 n=6 */
    s8 field_713; /* 0x713 n=6 */
    u8 unk_714[0x2];
    s16 field_716; /* 0x716 n=6 */
    s16 field_718; /* 0x718 n=5 */
    u8 unk_71A[0x62];
    s8 field_77C; /* 0x77C n=3 */
    s8 field_77D; /* 0x77D n=5 */
    u8 unk_77E[0x1];
    u8 field_77F; /* 0x77F n=4 */
    u8 unk_780[0x4];
    void *field_784; /* 0x784 n=3 */
    u8 field_788; /* 0x788 n=5 */
    u8 unk_789[0x1];
    u16 field_78A; /* 0x78A n=2 */
    u16 field_78C; /* 0x78C n=2 */
    u8 unk_78E[0x2];
} uIDLobbyTop;
typedef char uIDLobbyTop_size_check[sizeof(uIDLobbyTop) == 0x790 ? 1 : -1];

#endif
