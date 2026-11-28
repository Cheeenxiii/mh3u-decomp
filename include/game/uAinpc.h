#ifndef MH3U_GAME_UAINPC_H
#define MH3U_GAME_UAINPC_H

#include "game/uCharacter.h"

/* uAinpc_pD5C: what uCharacter.field at 0xD5C points to when the object is a uAinpc (seen in 170 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uAinpc_pD5C {
    u8 field_000; /* 0x000 n=8 */
    u8 field_001; /* 0x001 n=2 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=1 */
    u8 field_004; /* 0x004 n=39 */
    u8 field_005; /* 0x005 n=1 */
    u8 unk_006[0x2];
    s32 field_008; /* 0x008 n=1 */
    s32 field_00C; /* 0x00C n=32 */
    s32 field_010; /* 0x010 n=11 */
    u8 field_014; /* 0x014 n=26 */
    u8 field_015; /* 0x015 n=15 */
    u16 field_016; /* 0x016 n=8 */
    u8 field_018; /* 0x018 n=3 */
    u8 unk_019[0x7];
    f32 field_020; /* 0x020 n=7 */
    f32 field_024; /* 0x024 n=7 */
    f32 field_028; /* 0x028 n=7 */
    f32 field_02C; /* 0x02C n=1 */
    f32 field_030; /* 0x030 n=2 */
    f32 field_034; /* 0x034 n=2 */
    f32 field_038; /* 0x038 n=2 */
    f32 field_03C; /* 0x03C n=1 */
    s32 field_040; /* 0x040 n=4 */
    s32 field_044; /* 0x044 n=3 */
    s32 field_048; /* 0x048 n=2 */
    s32 field_04C; /* 0x04C n=4 */
    s32 field_050; /* 0x050 n=1 */
    u8 field_054; /* 0x054 n=17 */
    u8 unk_055[0x3];
    s32 field_058; /* 0x058 n=1 */
    f32 field_05C; /* 0x05C n=8 */
    f32 field_060; /* 0x060 n=5 */
    s32 field_064; /* 0x064 n=6 */
    u8 unk_068[0x8];
    s32 field_070; /* 0x070 n=1 */
    u8 field_074; /* 0x074 n=1 */
    u8 unk_075[0x3];
    s32 field_078; /* 0x078 n=1 */
    s32 field_07C; /* 0x07C n=1 */
    f32 field_080; /* 0x080 n=2 */
    f32 field_084; /* 0x084 n=1 */
    f32 field_088; /* 0x088 n=2 */
    u8 field_08C; /* 0x08C n=2 */
    u8 unk_08D[0x3];
    f32 field_090; /* 0x090 n=1 */
    u8 field_094; /* 0x094 n=6 */
    u8 unk_095[0x3];
    s32 field_098; /* 0x098 n=4 */
    u8 field_09C; /* 0x09C n=9 */
    u8 field_09D; /* 0x09D n=6 */
    u8 unk_09E[0x1];
    u8 field_09F; /* 0x09F n=2 */
    u8 field_0A0; /* 0x0A0 n=16 */
    u8 field_0A1; /* 0x0A1 n=2 */
    u8 unk_0A2[0x6];
    s32 field_0A8; /* 0x0A8 n=1 */
    s32 field_0AC; /* 0x0AC n=1 */
    f32 field_0B0; /* 0x0B0 n=3 */
    u8 unk_0B4[0x14];
    u16 field_0C8; /* 0x0C8 n=8 */
    u16 field_0CA; /* 0x0CA n=3 */
    u8 field_0CC; /* 0x0CC n=1 */
    u8 unk_0CD[0x3];
    s32 field_0D0; /* 0x0D0 n=5 */
    s32 field_0D4; /* 0x0D4 n=6 */
    u8 unk_0D8[0x2];
    u16 field_0DA; /* 0x0DA n=1 */
    u16 field_0DC; /* 0x0DC n=1 */
    u16 field_0DE; /* 0x0DE n=1 */
    u16 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E2[0x2];
    f32 field_0E4; /* 0x0E4 n=1 */
    f32 field_0E8; /* 0x0E8 n=1 */
    s32 field_0EC; /* 0x0EC n=1 */
    f32 field_0F0; /* 0x0F0 n=1 */
    s16 field_0F4; /* 0x0F4 n=1 */
    u8 unk_0F6[0x2];
    f32 field_0F8; /* 0x0F8 n=14 */
    f32 field_0FC; /* 0x0FC n=14 */
    s32 field_100; /* 0x100 n=2 */
    u8 field_104; /* 0x104 n=1 */
    u8 unk_105[0x3];
    u8 field_108; /* 0x108 n=1 */
    u8 unk_109[0x1];
    u16 field_10A; /* 0x10A n=3 */
    u8 unk_10C[0xC];
    s32 field_118; /* 0x118 n=1 */
    u16 field_11C; /* 0x11C n=1 */
    u8 unk_11E[0x2];
    f32 field_120; /* 0x120 n=1 */
    f32 field_124; /* 0x124 n=1 */
    s32 field_128; /* 0x128 n=1 */
    u8 unk_12C[0xC];
    s32 field_138; /* 0x138 n=1 */
    u16 field_13C; /* 0x13C n=1 */
    u8 unk_13E[0x2];
    f32 field_140; /* 0x140 n=1 */
    f32 field_144; /* 0x144 n=1 */
    s32 field_148; /* 0x148 n=1 */
    u8 unk_14C[0x4];
    f32 field_150; /* 0x150 n=1 */
    u8 unk_154[0x4];
    s32 field_158; /* 0x158 n=1 */
    s8 field_15C; /* 0x15C n=3 */
    s8 field_15D; /* 0x15D n=3 */
    u8 unk_15E[0x2];
    f32 field_160; /* 0x160 n=1 */
    f32 field_164; /* 0x164 n=1 */
    s32 field_168; /* 0x168 n=1 */
    s8 field_16C; /* 0x16C n=2 */
    s8 field_16D; /* 0x16D n=3 */
    u8 unk_16E[0x2];
    f32 field_170; /* 0x170 n=1 */
    f32 field_174; /* 0x174 n=1 */
    s32 field_178; /* 0x178 n=1 */
    u8 field_17C; /* 0x17C n=2 */
    u8 unk_17D[0x3];
    f32 field_180; /* 0x180 n=1 */
    f32 field_184; /* 0x184 n=1 */
    s32 field_188; /* 0x188 n=2 */
    u8 field_18C; /* 0x18C n=2 */
    u8 unk_18D[0x3];
    f32 field_190; /* 0x190 n=3 */
    f32 field_194; /* 0x194 n=3 */
    s32 field_198; /* 0x198 n=2 */
    u8 field_19C; /* 0x19C n=3 */
    u8 field_19D; /* 0x19D n=2 */
    u8 unk_19E[0x123];
    u8 field_2C1; /* 0x2C1 n=2 */
    u8 unk_2C2[0x9];
    u8 field_2CB; /* 0x2CB n=1 */
    u8 unk_2CC[0x1E];
    u8 field_2EA; /* 0x2EA n=3 */
    u8 unk_2EB[0xD];
    u16 field_2F8; /* 0x2F8 n=1 */
    u16 field_2FA; /* 0x2FA n=1 */
    u8 field_2FC; /* 0x2FC n=1 */
    u8 field_2FD; /* 0x2FD n=1 */
    u8 unk_2FE[0x2];
    f32 field_300; /* 0x300 n=3 */
    f32 field_304; /* 0x304 n=3 */
    s32 field_308; /* 0x308 n=2 */
    u8 field_30C; /* 0x30C n=2 */
    u8 unk_30D[0x1];
    u8 field_30E; /* 0x30E n=1 */
    u8 field_30F; /* 0x30F n=1 */
    u8 field_310; /* 0x310 n=1 */
    u8 field_311; /* 0x311 n=2 */
    u8 field_312; /* 0x312 n=1 */
    u8 unk_313[0x5];
    f32 field_318; /* 0x318 n=2 */
    f32 field_31C; /* 0x31C n=2 */
    s32 field_320; /* 0x320 n=2 */
    u8 field_324; /* 0x324 n=6 */
    u8 unk_325[0x3];
    u8 field_328; /* 0x328 n=2 */
    u8 unk_329[0x3];
    f32 field_32C; /* 0x32C n=1 */
    f32 field_330; /* 0x330 n=1 */
    s32 field_334; /* 0x334 n=2 */
    u8 field_338; /* 0x338 n=3 */
    u8 unk_339[0x3];
    f32 field_33C; /* 0x33C n=2 */
    f32 field_340; /* 0x340 n=2 */
    s32 field_344; /* 0x344 n=2 */
    u8 unk_348[0x18];
    f32 field_360; /* 0x360 n=2 */
    f32 field_364; /* 0x364 n=1 */
    s32 field_368; /* 0x368 n=2 */
    u8 field_36C; /* 0x36C n=3 */
    u8 field_36D; /* 0x36D n=4 */
    u8 unk_36E[0x2];
    f32 field_370; /* 0x370 n=2 */
    f32 field_374; /* 0x374 n=1 */
    s32 field_378; /* 0x378 n=2 */
    f32 field_37C; /* 0x37C n=2 */
    f32 field_380; /* 0x380 n=1 */
    s32 field_384; /* 0x384 n=2 */
    f32 field_388; /* 0x388 n=2 */
    f32 field_38C; /* 0x38C n=1 */
    s32 field_390; /* 0x390 n=1 */
    f32 field_394; /* 0x394 n=2 */
    f32 field_398; /* 0x398 n=1 */
    u8 unk_39C[0x4];
    u8 field_3A0; /* 0x3A0 n=3 */
    u8 field_3A1; /* 0x3A1 n=1 */
    u8 field_3A2; /* 0x3A2 n=2 */
    u8 unk_3A3[0x1];
    f32 field_3A4; /* 0x3A4 n=1 */
    u16 field_3A8; /* 0x3A8 n=1 */
    u8 field_3AA; /* 0x3AA n=3 */
    u8 field_3AB; /* 0x3AB n=3 */
    u8 field_3AC; /* 0x3AC n=2 */
    u8 unk_3AD[0x3];
    f32 field_3B0; /* 0x3B0 n=1 */
    f32 field_3B4; /* 0x3B4 n=1 */
    s32 field_3B8; /* 0x3B8 n=2 */
    u8 unk_3BC[0x1];
    u8 field_3BD; /* 0x3BD n=6 */
    u8 unk_3BE[0x2];
    f32 field_3C0; /* 0x3C0 n=2 */
    f32 field_3C4; /* 0x3C4 n=2 */
    s32 field_3C8; /* 0x3C8 n=2 */
    f32 field_3CC; /* 0x3CC n=1 */
    f32 field_3D0; /* 0x3D0 n=1 */
    s32 field_3D4; /* 0x3D4 n=2 */
    u8 unk_3D8[0x36];
    u8 field_40E; /* 0x40E n=1 */
    u8 unk_40F[0x9];
    s32 field_418; /* 0x418 n=1 */
    u8 field_41C; /* 0x41C n=1 */
    u8 unk_41D[0x3];
    f32 field_420; /* 0x420 n=3 */
    f32 field_424; /* 0x424 n=2 */
    s32 field_428; /* 0x428 n=2 */
    u8 unk_42C[0x8];
    s32 field_434; /* 0x434 n=1 */
    u8 field_438; /* 0x438 n=1 */
    u8 unk_439[0x3];
    f32 field_43C; /* 0x43C n=3 */
    f32 field_440; /* 0x440 n=2 */
    s32 field_444; /* 0x444 n=2 */
    u8 field_448; /* 0x448 n=2 */
    u8 unk_449[0xB];
    u8 field_454; /* 0x454 n=2 */
    u8 unk_455[0xF];
    s32 field_464; /* 0x464 n=1 */
    s16 field_468; /* 0x468 n=6 */
    s16 field_46A; /* 0x46A n=6 */
    u16 field_46C; /* 0x46C n=1 */
    s16 field_46E; /* 0x46E n=1 */
    f32 field_470; /* 0x470 n=4 */
    f32 field_474; /* 0x474 n=4 */
    s32 field_478; /* 0x478 n=2 */
    u8 field_47C; /* 0x47C n=3 */
    u8 field_47D; /* 0x47D n=6 */
    u8 unk_47E[0x18];
    u16 field_496; /* 0x496 n=3 */
    u16 field_498; /* 0x498 n=1 */
    u8 unk_49A[0xA];
    u16 field_4A4; /* 0x4A4 n=1 */
    u8 unk_4A6[0x6];
    f32 field_4AC; /* 0x4AC n=2 */
    f32 field_4B0; /* 0x4B0 n=2 */
    s32 field_4B4; /* 0x4B4 n=2 */
    f32 field_4B8; /* 0x4B8 n=2 */
    f32 field_4BC; /* 0x4BC n=2 */
    s32 field_4C0; /* 0x4C0 n=2 */
    f32 field_4C4; /* 0x4C4 n=2 */
    f32 field_4C8; /* 0x4C8 n=2 */
    s32 field_4CC; /* 0x4CC n=2 */
    f32 field_4D0; /* 0x4D0 n=2 */
    f32 field_4D4; /* 0x4D4 n=2 */
    s32 field_4D8; /* 0x4D8 n=2 */
    f32 field_4DC; /* 0x4DC n=2 */
    f32 field_4E0; /* 0x4E0 n=2 */
    s32 field_4E4; /* 0x4E4 n=2 */
    f32 field_4E8; /* 0x4E8 n=2 */
    f32 field_4EC; /* 0x4EC n=2 */
    s32 field_4F0; /* 0x4F0 n=2 */
    f32 field_4F4; /* 0x4F4 n=2 */
    f32 field_4F8; /* 0x4F8 n=2 */
    s32 field_4FC; /* 0x4FC n=2 */
    f32 field_500; /* 0x500 n=2 */
    f32 field_504; /* 0x504 n=2 */
    s32 field_508; /* 0x508 n=2 */
    f32 field_50C; /* 0x50C n=2 */
    f32 field_510; /* 0x510 n=2 */
    s32 field_514; /* 0x514 n=2 */
    f32 field_518; /* 0x518 n=1 */
    f32 field_51C; /* 0x51C n=1 */
    s32 field_520; /* 0x520 n=2 */
    s16 field_524; /* 0x524 n=1 */
    u8 unk_526[0x1];
    u8 field_527; /* 0x527 n=2 */
    u8 unk_528[0x4];
    s32 field_52C; /* 0x52C n=4 */
    u8 field_530; /* 0x530 n=14 */
    u8 unk_531[0x3];
    f32 field_534; /* 0x534 n=10 */
    f32 field_538; /* 0x538 n=10 */
    s32 field_53C; /* 0x53C n=2 */
    f32 field_540; /* 0x540 n=7 */
    f32 field_544; /* 0x544 n=2 */
    s32 field_548; /* 0x548 n=2 */
    u8 field_54C; /* 0x54C n=2 */
    u8 unk_54D[0x5];
    u16 field_552; /* 0x552 n=1 */
    u8 unk_554[0x3];
    u8 field_557; /* 0x557 n=1 */
    s32 field_558; /* 0x558 n=1 */
    s32 field_55C; /* 0x55C n=1 */
    u8 unk_560[0x1];
    u8 field_561; /* 0x561 n=2 */
    u8 unk_562[0x2];
    f32 field_564; /* 0x564 n=2 */
    f32 field_568; /* 0x568 n=1 */
    s32 field_56C; /* 0x56C n=2 */
    u8 field_570; /* 0x570 n=4 */
    u8 unk_571[0xB];
    s32 field_57C; /* 0x57C n=1 */
    u8 unk_580[0x1];
    u8 field_581; /* 0x581 n=1 */
    u8 unk_582[0x1];
    u8 field_583; /* 0x583 n=1 */
    u8 field_584; /* 0x584 n=2 */
    u8 field_585; /* 0x585 n=1 */
    u8 unk_586[0x6];
    u8 field_58C; /* 0x58C n=3 */
    u8 field_58D; /* 0x58D n=1 */
    u8 unk_58E[0x14];
    u8 field_5A2; /* 0x5A2 n=4 */
    u8 unk_5A3[0x7];
    u8 field_5AA; /* 0x5AA n=1 */
    u8 unk_5AB[0x1];
    f32 field_5AC; /* 0x5AC n=1 */
    f32 field_5B0; /* 0x5B0 n=1 */
    s32 field_5B4; /* 0x5B4 n=2 */
    u8 field_5B8; /* 0x5B8 n=11 */
    u8 unk_5B9[0x3];
    f32 field_5BC; /* 0x5BC n=1 */
    f32 field_5C0; /* 0x5C0 n=1 */
    s32 field_5C4; /* 0x5C4 n=2 */
    u8 field_5C8; /* 0x5C8 n=1 */
    u8 unk_5C9[0x1B];
    f32 field_5E4; /* 0x5E4 n=1 */
    f32 field_5E8; /* 0x5E8 n=1 */
    u8 unk_5EC[0x10];
    u8 field_5FC; /* 0x5FC n=1 */
    u8 field_5FD; /* 0x5FD n=1 */
    u8 unk_5FE[0x12];
    f32 field_610; /* 0x610 n=6 */
    f32 field_614; /* 0x614 n=6 */
    s32 field_618; /* 0x618 n=2 */
    u8 field_61C; /* 0x61C n=1 */
    u8 unk_61D[0xB];
    s32 field_628; /* 0x628 n=1 */
    s8 field_62C; /* 0x62C n=2 */
    u8 field_62D; /* 0x62D n=7 */
    u8 field_62E; /* 0x62E n=3 */
    u8 field_62F; /* 0x62F n=8 */
    f32 field_630; /* 0x630 n=4 */
    f32 field_634; /* 0x634 n=4 */
    s32 field_638; /* 0x638 n=2 */
    u8 field_63C; /* 0x63C n=1 */
    u8 unk_63D[0x5B];
    f32 field_698; /* 0x698 n=1 */
    u8 unk_69C[0x8];
    f32 field_6A4; /* 0x6A4 n=1 */
    u8 unk_6A8[0x8];
    f32 field_6B0; /* 0x6B0 n=1 */
    u8 unk_6B4[0x8];
    f32 field_6BC; /* 0x6BC n=1 */
    u8 unk_6C0[0x8];
    f32 field_6C8; /* 0x6C8 n=1 */
    u8 unk_6CC[0x20];
    f32 field_6EC; /* 0x6EC n=1 */
    u8 unk_6F0[0x8];
    f32 field_6F8; /* 0x6F8 n=1 */
    u8 unk_6FC[0x8];
    f32 field_704; /* 0x704 n=1 */
    u8 unk_708[0x8];
    f32 field_710; /* 0x710 n=1 */
    u8 unk_714[0x8];
    f32 field_71C; /* 0x71C n=1 */
    u8 unk_720[0x8];
    f32 field_728; /* 0x728 n=1 */
    u8 unk_72C[0x8];
    f32 field_734; /* 0x734 n=1 */
    u8 unk_738[0x8];
    f32 field_740; /* 0x740 n=1 */
    u8 unk_744[0x8];
    f32 field_74C; /* 0x74C n=1 */
    u8 unk_750[0x8];
    f32 field_758; /* 0x758 n=1 */
    u8 unk_75C[0x8];
    f32 field_764; /* 0x764 n=1 */
    u8 unk_768[0x8];
    f32 field_770; /* 0x770 n=1 */
    u8 unk_774[0x8];
    f32 field_77C; /* 0x77C n=1 */
    u8 unk_780[0x8];
    f32 field_788; /* 0x788 n=1 */
    u8 unk_78C[0x8];
    f32 field_794; /* 0x794 n=1 */
    u8 unk_798[0x8];
    f32 field_7A0; /* 0x7A0 n=1 */
    u8 unk_7A4[0x8];
    f32 field_7AC; /* 0x7AC n=1 */
    u8 unk_7B0[0x8];
    f32 field_7B8; /* 0x7B8 n=1 */
    u8 unk_7BC[0x8];
    f32 field_7C4; /* 0x7C4 n=1 */
    u8 unk_7C8[0x14];
    f32 field_7DC; /* 0x7DC n=1 */
    u8 unk_7E0[0x8];
    f32 field_7E8; /* 0x7E8 n=1 */
    u8 unk_7EC[0x44];
    s32 field_830; /* 0x830 n=5 */
    u8 unk_834[0x1];
    u8 field_835; /* 0x835 n=1 */
    u8 field_836; /* 0x836 n=1 */
    u8 field_837; /* 0x837 n=2 */
    u8 unk_838[0xB];
    u8 field_843; /* 0x843 n=1 */
    u8 unk_844[0x6];
    u8 field_84A; /* 0x84A n=1 */
    u8 field_84B; /* 0x84B n=1 */
    u8 unk_84C[0x2E];
    u8 field_87A; /* 0x87A n=9 */
    u8 field_87B; /* 0x87B n=11 */
    u8 unk_87C[0x4];
    s32 field_880; /* 0x880 n=1 */
    u8 unk_884[0x1];
    u8 field_885; /* 0x885 n=1 */
} uAinpc_pD5C;

/* uAinpc: 0x16B8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uAinpc {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x888];
    f32 field_15E8; /* 0x15E8 n=1 */
    void *field_15EC; /* 0x15EC n=3 */
    s32 field_15F0; /* 0x15F0 n=2 */
    u8 unk_15F4[0xC4];
} uAinpc;
typedef char uAinpc_size_check[sizeof(uAinpc) == 0x16B8 ? 1 : -1];

#endif
