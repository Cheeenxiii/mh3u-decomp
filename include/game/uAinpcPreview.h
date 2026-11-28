#ifndef MH3U_GAME_UAINPCPREVIEW_H
#define MH3U_GAME_UAINPCPREVIEW_H

#include "game/uAinpc.h"

/* uAinpcPreview_pD5C: what uCharacter.field at 0xD5C points to when the object is a uAinpcPreview (seen in 64 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uAinpcPreview_pD5C {
    u8 field_000; /* 0x000 n=3 */
    u8 field_001; /* 0x001 n=3 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=4 */
    u8 field_004; /* 0x004 n=25 */
    u8 field_005; /* 0x005 n=3 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x1];
    s32 field_008; /* 0x008 n=3 */
    s32 field_00C; /* 0x00C n=7 */
    s32 field_010; /* 0x010 n=4 */
    u8 field_014; /* 0x014 n=17 */
    u8 field_015; /* 0x015 n=1 */
    u8 unk_016[0x2];
    u8 field_018; /* 0x018 n=1 */
    u8 unk_019[0x7];
    f32 field_020; /* 0x020 n=10 */
    f32 field_024; /* 0x024 n=12 */
    f32 field_028; /* 0x028 n=11 */
    f32 field_02C; /* 0x02C n=2 */
    u8 unk_030[0x4];
    s32 field_034; /* 0x034 n=1 */
    s32 field_038; /* 0x038 n=1 */
    u8 unk_03C[0x4];
    s32 field_040; /* 0x040 n=7 */
    s32 field_044; /* 0x044 n=8 */
    f32 field_048; /* 0x048 n=3 */
    u8 unk_04C[0x8];
    u8 field_054; /* 0x054 n=10 */
    u8 unk_055[0x7];
    f32 field_05C; /* 0x05C n=11 */
    f32 field_060; /* 0x060 n=10 */
    s32 field_064; /* 0x064 n=6 */
    u8 unk_068[0x8];
    s32 field_070; /* 0x070 n=1 */
    u8 unk_074[0x4];
    f32 field_078; /* 0x078 n=4 */
    f32 field_07C; /* 0x07C n=4 */
    f32 field_080; /* 0x080 n=4 */
    u8 unk_084[0x4];
    f32 field_088; /* 0x088 n=1 */
    u8 field_08C; /* 0x08C n=1 */
    u8 unk_08D[0x3];
    f32 field_090; /* 0x090 n=1 */
    u8 field_094; /* 0x094 n=1 */
    u8 unk_095[0x3];
    s32 field_098; /* 0x098 n=1 */
    u8 field_09C; /* 0x09C n=2 */
    u8 unk_09D[0x3];
    u8 field_0A0; /* 0x0A0 n=1 */
    u8 field_0A1; /* 0x0A1 n=1 */
    u8 unk_0A2[0x6];
    f32 field_0A8; /* 0x0A8 n=3 */
    f32 field_0AC; /* 0x0AC n=5 */
    f32 field_0B0; /* 0x0B0 n=5 */
    u8 unk_0B4[0x4];
    f32 field_0B8; /* 0x0B8 n=1 */
    f32 field_0BC; /* 0x0BC n=1 */
    f32 field_0C0; /* 0x0C0 n=2 */
    u8 unk_0C4[0x4];
    u16 field_0C8; /* 0x0C8 n=3 */
    u16 field_0CA; /* 0x0CA n=1 */
    u8 unk_0CC[0x4];
    s32 field_0D0; /* 0x0D0 n=2 */
    s32 field_0D4; /* 0x0D4 n=2 */
    s16 field_0D8; /* 0x0D8 n=2 */
    u8 unk_0DA[0x4];
    u16 field_0DE; /* 0x0DE n=1 */
    u16 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E2[0xE];
    f32 field_0F0; /* 0x0F0 n=1 */
    u16 field_0F4; /* 0x0F4 n=1 */
    u8 unk_0F6[0x2];
    f32 field_0F8; /* 0x0F8 n=7 */
    f32 field_0FC; /* 0x0FC n=7 */
    s32 field_100; /* 0x100 n=1 */
    u8 field_104; /* 0x104 n=1 */
    u8 unk_105[0x1];
    u16 field_106; /* 0x106 n=1 */
    u8 unk_108[0x2];
    u16 field_10A; /* 0x10A n=1 */
    u16 field_10C; /* 0x10C n=1 */
    u16 field_10E; /* 0x10E n=1 */
    f32 field_110; /* 0x110 n=1 */
    f32 field_114; /* 0x114 n=1 */
    s32 field_118; /* 0x118 n=1 */
    u16 field_11C; /* 0x11C n=2 */
    u16 field_11E; /* 0x11E n=1 */
    f32 field_120; /* 0x120 n=1 */
    f32 field_124; /* 0x124 n=1 */
    s32 field_128; /* 0x128 n=1 */
    u16 field_12C; /* 0x12C n=1 */
    u16 field_12E; /* 0x12E n=1 */
    u8 unk_130[0x8];
    s32 field_138; /* 0x138 n=1 */
    u16 field_13C; /* 0x13C n=3 */
    u16 field_13E; /* 0x13E n=1 */
    f32 field_140; /* 0x140 n=2 */
    f32 field_144; /* 0x144 n=2 */
    s32 field_148; /* 0x148 n=1 */
    u8 unk_14C[0x2];
    s16 field_14E; /* 0x14E n=1 */
    u8 unk_150[0x8];
    s32 field_158; /* 0x158 n=1 */
    u8 unk_15C[0xC];
    s32 field_168; /* 0x168 n=1 */
    u8 unk_16C[0xC];
    s32 field_178; /* 0x178 n=1 */
    u8 unk_17C[0xC];
    s32 field_188; /* 0x188 n=1 */
    u8 unk_18C[0xC];
    s32 field_198; /* 0x198 n=1 */
    u8 unk_19C[0x9];
    u8 field_1A5; /* 0x1A5 n=2 */
    u8 unk_1A6[0x8];
    u8 field_1AE; /* 0x1AE n=1 */
    u8 unk_1AF[0x72];
    u8 field_221; /* 0x221 n=1 */
    u8 unk_222[0x8];
    u8 field_22A; /* 0x22A n=1 */
    u8 unk_22B[0xBD];
    u8 field_2E8; /* 0x2E8 n=1 */
    u8 field_2E9; /* 0x2E9 n=1 */
    u8 field_2EA; /* 0x2EA n=1 */
    u8 unk_2EB[0x1];
    s32 field_2EC; /* 0x2EC n=1 */
    s32 field_2F0; /* 0x2F0 n=1 */
    u16 field_2F4; /* 0x2F4 n=1 */
    u16 field_2F6; /* 0x2F6 n=1 */
    u8 unk_2F8[0x4];
    u8 field_2FC; /* 0x2FC n=1 */
    u8 field_2FD; /* 0x2FD n=1 */
    u8 unk_2FE[0x2];
    f32 field_300; /* 0x300 n=1 */
    f32 field_304; /* 0x304 n=1 */
    s32 field_308; /* 0x308 n=1 */
    u8 field_30C; /* 0x30C n=2 */
    u8 unk_30D[0x1];
    u8 field_30E; /* 0x30E n=1 */
    u8 field_30F; /* 0x30F n=1 */
    u8 field_310; /* 0x310 n=1 */
    u8 field_311; /* 0x311 n=1 */
    u8 unk_312[0x2];
    u16 field_314; /* 0x314 n=1 */
    u8 unk_316[0x2];
    f32 field_318; /* 0x318 n=1 */
    f32 field_31C; /* 0x31C n=1 */
    s32 field_320; /* 0x320 n=1 */
    u8 field_324; /* 0x324 n=2 */
    u8 unk_325[0x3];
    u8 field_328; /* 0x328 n=1 */
    u8 unk_329[0xB];
    s32 field_334; /* 0x334 n=1 */
    u8 field_338; /* 0x338 n=1 */
    u8 unk_339[0xB];
    s32 field_344; /* 0x344 n=1 */
    u8 unk_348[0x20];
    s32 field_368; /* 0x368 n=1 */
    u8 unk_36C[0x1];
    u8 field_36D; /* 0x36D n=3 */
    u8 unk_36E[0xA];
    s32 field_378; /* 0x378 n=1 */
    u8 unk_37C[0x8];
    s32 field_384; /* 0x384 n=1 */
    u8 unk_388[0x8];
    s32 field_390; /* 0x390 n=1 */
    u8 unk_394[0x8];
    s32 field_39C; /* 0x39C n=1 */
    u8 field_3A0; /* 0x3A0 n=1 */
    u8 unk_3A1[0x1];
    u8 field_3A2; /* 0x3A2 n=1 */
    u8 unk_3A3[0x7];
    u8 field_3AA; /* 0x3AA n=1 */
    u8 unk_3AB[0xD];
    s32 field_3B8; /* 0x3B8 n=1 */
    u8 unk_3BC[0x1];
    u8 field_3BD; /* 0x3BD n=2 */
    u8 unk_3BE[0xA];
    s32 field_3C8; /* 0x3C8 n=1 */
    u8 unk_3CC[0x8];
    s32 field_3D4; /* 0x3D4 n=1 */
    u8 unk_3D8[0x32];
    u16 field_40A; /* 0x40A n=1 */
    u16 field_40C; /* 0x40C n=1 */
    u8 field_40E; /* 0x40E n=1 */
    u8 unk_40F[0x1];
    f32 field_410; /* 0x410 n=2 */
    f32 field_414; /* 0x414 n=2 */
    s32 field_418; /* 0x418 n=2 */
    u8 unk_41C[0x4];
    f32 field_420; /* 0x420 n=1 */
    f32 field_424; /* 0x424 n=1 */
    s32 field_428; /* 0x428 n=1 */
    f32 field_42C; /* 0x42C n=2 */
    f32 field_430; /* 0x430 n=2 */
    s32 field_434; /* 0x434 n=2 */
    u8 unk_438[0x4];
    f32 field_43C; /* 0x43C n=2 */
    f32 field_440; /* 0x440 n=2 */
    s32 field_444; /* 0x444 n=1 */
    u8 field_448; /* 0x448 n=1 */
    u8 unk_449[0x3];
    f32 field_44C; /* 0x44C n=1 */
    f32 field_450; /* 0x450 n=1 */
    u8 field_454; /* 0x454 n=1 */
    u8 unk_455[0x7];
    f32 field_45C; /* 0x45C n=1 */
    f32 field_460; /* 0x460 n=1 */
    s32 field_464; /* 0x464 n=1 */
    s16 field_468; /* 0x468 n=2 */
    u16 field_46A; /* 0x46A n=2 */
    u16 field_46C; /* 0x46C n=1 */
    u16 field_46E; /* 0x46E n=1 */
    f32 field_470; /* 0x470 n=1 */
    f32 field_474; /* 0x474 n=1 */
    s32 field_478; /* 0x478 n=1 */
    u8 field_47C; /* 0x47C n=1 */
    u8 field_47D; /* 0x47D n=1 */
    u8 unk_47E[0x12];
    u16 field_490; /* 0x490 n=1 */
    u8 unk_492[0x2];
    u8 field_494; /* 0x494 n=1 */
    u8 unk_495[0x1];
    u16 field_496; /* 0x496 n=1 */
    u16 field_498; /* 0x498 n=1 */
    u8 field_49A; /* 0x49A n=2 */
    u8 field_49B; /* 0x49B n=2 */
    u8 unk_49C[0x8];
    u16 field_4A4; /* 0x4A4 n=1 */
    u16 field_4A6; /* 0x4A6 n=1 */
    u16 field_4A8; /* 0x4A8 n=1 */
    u16 field_4AA; /* 0x4AA n=1 */
    u8 unk_4AC[0x8];
    s32 field_4B4; /* 0x4B4 n=1 */
    u8 unk_4B8[0x8];
    s32 field_4C0; /* 0x4C0 n=1 */
    u8 unk_4C4[0x8];
    s32 field_4CC; /* 0x4CC n=1 */
    u8 unk_4D0[0x8];
    s32 field_4D8; /* 0x4D8 n=1 */
    u8 unk_4DC[0x8];
    s32 field_4E4; /* 0x4E4 n=1 */
    u8 unk_4E8[0x8];
    s32 field_4F0; /* 0x4F0 n=1 */
    u8 unk_4F4[0x8];
    s32 field_4FC; /* 0x4FC n=1 */
    u8 unk_500[0x8];
    s32 field_508; /* 0x508 n=1 */
    u8 unk_50C[0x8];
    s32 field_514; /* 0x514 n=1 */
    u8 unk_518[0x8];
    s32 field_520; /* 0x520 n=1 */
    u16 field_524; /* 0x524 n=1 */
    u8 unk_526[0x1];
    u8 field_527; /* 0x527 n=2 */
    u8 unk_528[0x4];
    s32 field_52C; /* 0x52C n=3 */
    u8 field_530; /* 0x530 n=9 */
    u8 unk_531[0x3];
    f32 field_534; /* 0x534 n=1 */
    f32 field_538; /* 0x538 n=1 */
    s32 field_53C; /* 0x53C n=1 */
    f32 field_540; /* 0x540 n=1 */
    f32 field_544; /* 0x544 n=1 */
    s32 field_548; /* 0x548 n=1 */
    u8 field_54C; /* 0x54C n=1 */
    u8 unk_54D[0x7];
    u8 field_554; /* 0x554 n=1 */
    u8 field_555; /* 0x555 n=1 */
    u8 field_556; /* 0x556 n=1 */
    u8 field_557; /* 0x557 n=1 */
    s32 field_558; /* 0x558 n=1 */
    s32 field_55C; /* 0x55C n=1 */
    u8 unk_560[0xC];
    s32 field_56C; /* 0x56C n=1 */
    u8 unk_570[0xC];
    s32 field_57C; /* 0x57C n=1 */
    u8 unk_580[0x8];
    f32 field_588; /* 0x588 n=1 */
    u8 unk_58C[0x15];
    u8 field_5A1; /* 0x5A1 n=1 */
    u8 unk_5A2[0x12];
    s32 field_5B4; /* 0x5B4 n=1 */
    u8 unk_5B8[0x2];
    u8 field_5BA; /* 0x5BA n=1 */
    u8 unk_5BB[0x1];
    f32 field_5BC; /* 0x5BC n=2 */
    f32 field_5C0; /* 0x5C0 n=2 */
    s32 field_5C4; /* 0x5C4 n=1 */
    u8 unk_5C8[0x30];
    s32 field_5F8; /* 0x5F8 n=1 */
    u8 unk_5FC[0x4];
    f32 field_600; /* 0x600 n=3 */
    f32 field_604; /* 0x604 n=3 */
    f32 field_608; /* 0x608 n=3 */
    u8 unk_60C[0x4];
    f32 field_610; /* 0x610 n=2 */
    f32 field_614; /* 0x614 n=2 */
    s32 field_618; /* 0x618 n=1 */
    u8 field_61C; /* 0x61C n=1 */
    u8 unk_61D[0x3];
    f32 field_620; /* 0x620 n=2 */
    f32 field_624; /* 0x624 n=2 */
    s32 field_628; /* 0x628 n=2 */
    s8 field_62C; /* 0x62C n=2 */
    u8 field_62D; /* 0x62D n=1 */
    u8 field_62E; /* 0x62E n=3 */
    u8 field_62F; /* 0x62F n=1 */
    u8 unk_630[0x8];
    s32 field_638; /* 0x638 n=1 */
    u8 unk_63C[0x58];
    s32 field_694; /* 0x694 n=1 */
    u8 unk_698[0x1E2];
    u8 field_87A; /* 0x87A n=5 */
    u8 field_87B; /* 0x87B n=4 */
    u8 unk_87C[0x2];
    u16 field_87E; /* 0x87E n=1 */
    u8 unk_880[0x4];
    u8 field_884; /* 0x884 n=1 */
} uAinpcPreview_pD5C;

/* uAinpcPreview: 0x16D0 bytes, parent uAinpc. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uAinpcPreview {
    uAinpc base; /* 0x000 */
    u8 unk_16B8[0x14];
    void *field_16CC; /* 0x16CC n=2 */
} uAinpcPreview;
typedef char uAinpcPreview_size_check[sizeof(uAinpcPreview) == 0x16D0 ? 1 : -1];

#endif
