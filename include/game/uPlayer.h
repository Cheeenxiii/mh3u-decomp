#ifndef MH3U_GAME_UPLAYER_H
#define MH3U_GAME_UPLAYER_H

#include "game/uCharacter.h"

/* uPlayer_pD5C: what uCharacter.field at 0xD5C points to when the object is a uPlayer (seen in 386 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uPlayer_pD5C {
    u8 field_000; /* 0x000 n=8 */
    u8 field_001; /* 0x001 n=10 */
    u8 field_002; /* 0x002 n=20 */
    u8 unk_003[0x1];
    u8 field_004; /* 0x004 n=1 */
    u8 field_005; /* 0x005 n=1 */
    u8 field_006; /* 0x006 n=4 */
    u8 field_007; /* 0x007 n=140 */
    u8 field_008; /* 0x008 n=17 */
    u8 field_009; /* 0x009 n=10 */
    u8 unk_00A[0xA];
    u8 field_014; /* 0x014 n=2 */
    u8 field_015; /* 0x015 n=1 */
    u16 field_016; /* 0x016 n=1 */
    u8 unk_018[0x1];
    u8 field_019; /* 0x019 n=1 */
    u16 field_01A; /* 0x01A n=1 */
    u8 unk_01C[0x4];
    f32 field_020; /* 0x020 n=1 */
    f32 field_024; /* 0x024 n=2 */
    f32 field_028; /* 0x028 n=2 */
    u8 unk_02C[0x4];
    f32 field_030; /* 0x030 n=2 */
    f32 field_034; /* 0x034 n=2 */
    s32 field_038; /* 0x038 n=2 */
    u8 field_03C; /* 0x03C n=20 */
    u8 field_03D; /* 0x03D n=51 */
    u8 field_03E; /* 0x03E n=40 */
    u8 unk_03F[0x1];
    u16 field_040; /* 0x040 n=27 */
    u8 field_042; /* 0x042 n=13 */
    u8 field_043; /* 0x043 n=2 */
    u16 field_044; /* 0x044 n=2 */
    u8 unk_046[0x2];
    f32 field_048; /* 0x048 n=1 */
    u8 unk_04C[0x8];
    u8 field_054; /* 0x054 n=6 */
    u8 field_055; /* 0x055 n=3 */
    u8 field_056; /* 0x056 n=17 */
    u8 field_057; /* 0x057 n=1 */
    u8 field_058; /* 0x058 n=18 */
    u8 unk_059[0x3];
    f32 field_05C; /* 0x05C n=2 */
    f32 field_060; /* 0x060 n=1 */
    s32 field_064; /* 0x064 n=1 */
    u8 field_068; /* 0x068 n=3 */
    u8 field_069; /* 0x069 n=1 */
    u8 unk_06A[0x2];
    s32 field_06C; /* 0x06C n=2 */
    s32 field_070; /* 0x070 n=12 */
    u8 field_074; /* 0x074 n=2 */
    u8 field_075; /* 0x075 n=2 */
    u8 field_076; /* 0x076 n=1 */
    u8 field_077; /* 0x077 n=9 */
    f32 field_078; /* 0x078 n=2 */
    f32 field_07C; /* 0x07C n=1 */
    s32 field_080; /* 0x080 n=1 */
    f32 field_084; /* 0x084 n=2 */
    f32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=1 */
    f32 field_090; /* 0x090 n=31 */
    f32 field_094; /* 0x094 n=22 */
    s32 field_098; /* 0x098 n=26 */
    f32 field_09C; /* 0x09C n=1 */
    f32 field_0A0; /* 0x0A0 n=1 */
    u8 unk_0A4[0x4];
    f32 field_0A8; /* 0x0A8 n=2 */
    f32 field_0AC; /* 0x0AC n=2 */
    s32 field_0B0; /* 0x0B0 n=1 */
    u8 unk_0B4[0x4];
    f32 field_0B8; /* 0x0B8 n=2 */
    f32 field_0BC; /* 0x0BC n=2 */
    u8 unk_0C0[0x8];
    u16 field_0C8; /* 0x0C8 n=2 */
    u8 unk_0CA[0xE];
    f32 field_0D8; /* 0x0D8 n=23 */
    f32 field_0DC; /* 0x0DC n=28 */
    f32 field_0E0; /* 0x0E0 n=23 */
    f32 field_0E4; /* 0x0E4 n=1 */
    s32 field_0E8; /* 0x0E8 n=1 */
    s32 field_0EC; /* 0x0EC n=1 */
    s32 field_0F0; /* 0x0F0 n=2 */
    u8 unk_0F4[0x20];
    s32 field_114; /* 0x114 n=3 */
    s32 field_118; /* 0x118 n=28 */
    s32 field_11C; /* 0x11C n=3 */
    f32 field_120; /* 0x120 n=5 */
    f32 field_124; /* 0x124 n=9 */
    f32 field_128; /* 0x128 n=3 */
    f32 field_12C; /* 0x12C n=3 */
    f32 field_130; /* 0x130 n=3 */
    u8 field_134; /* 0x134 n=3 */
    u8 field_135; /* 0x135 n=2 */
    u8 field_136; /* 0x136 n=1 */
    u8 field_137; /* 0x137 n=1 */
    f32 field_138; /* 0x138 n=2 */
    f32 field_13C; /* 0x13C n=2 */
    f32 field_140; /* 0x140 n=3 */
    u8 unk_144[0x4];
    f32 field_148; /* 0x148 n=1 */
    f32 field_14C; /* 0x14C n=1 */
    f32 field_150; /* 0x150 n=1 */
    u8 unk_154[0x4];
    f32 field_158; /* 0x158 n=2 */
    s32 field_15C; /* 0x15C n=2 */
    f32 field_160; /* 0x160 n=2 */
    u8 unk_164[0x4];
    f32 field_168; /* 0x168 n=1 */
    u8 unk_16C[0x4];
    f32 field_170; /* 0x170 n=1 */
    u8 unk_174[0x4];
    s32 field_178; /* 0x178 n=16 */
    s32 field_17C; /* 0x17C n=4 */
    u16 field_180; /* 0x180 n=5 */
    u16 field_182; /* 0x182 n=4 */
    f32 field_184; /* 0x184 n=5 */
    f32 field_188; /* 0x188 n=4 */
    s32 field_18C; /* 0x18C n=1 */
    u16 field_190; /* 0x190 n=5 */
    u8 unk_192[0x2];
    u16 field_194; /* 0x194 n=4 */
    u8 unk_196[0x2];
    u16 field_198; /* 0x198 n=1 */
    u8 unk_19A[0xA];
    s32 field_1A4; /* 0x1A4 n=2 */
    u8 unk_1A8[0x10];
    u16 field_1B8; /* 0x1B8 n=1 */
    u8 unk_1BA[0x6];
    s32 field_1C0; /* 0x1C0 n=2 */
    s32 field_1C4; /* 0x1C4 n=2 */
    u8 unk_1C8[0x60];
    f32 field_228; /* 0x228 n=2 */
    f32 field_22C; /* 0x22C n=1 */
    u8 unk_230[0x45];
    u8 field_275; /* 0x275 n=2 */
    u8 unk_276[0x72];
    s32 field_2E8; /* 0x2E8 n=1 */
    s32 field_2EC; /* 0x2EC n=17 */
    s32 field_2F0; /* 0x2F0 n=1 */
    u8 unk_2F4[0x8];
    s32 field_2FC; /* 0x2FC n=1 */
    u8 unk_300[0xF];
    u8 field_30F; /* 0x30F n=1 */
    u8 unk_310[0x18];
    u8 field_328; /* 0x328 n=1 */
    u8 unk_329[0x3];
    f32 field_32C; /* 0x32C n=1 */
    f32 field_330; /* 0x330 n=1 */
    u8 unk_334[0xE];
    u16 field_342; /* 0x342 n=1 */
    u8 unk_344[0x8];
    s32 field_34C; /* 0x34C n=1 */
    u8 unk_350[0x60];
    u8 field_3B0; /* 0x3B0 n=3 */
    u8 unk_3B1[0xB];
    s32 field_3BC; /* 0x3BC n=1 */
    u8 unk_3C0[0x48];
    u16 field_408; /* 0x408 n=2 */
    u16 field_40A; /* 0x40A n=4 */
    u16 field_40C; /* 0x40C n=2 */
    u8 unk_40E[0x2];
    f32 field_410; /* 0x410 n=2 */
    f32 field_414; /* 0x414 n=1 */
    u8 unk_418[0x4];
    u8 field_41C; /* 0x41C n=2 */
    u8 field_41D; /* 0x41D n=2 */
    u8 field_41E; /* 0x41E n=2 */
    u8 field_41F; /* 0x41F n=2 */
    u8 field_420; /* 0x420 n=2 */
    u8 field_421; /* 0x421 n=2 */
    u8 field_422; /* 0x422 n=2 */
    u8 field_423; /* 0x423 n=2 */
    u8 field_424; /* 0x424 n=2 */
    u8 field_425; /* 0x425 n=2 */
    u8 field_426; /* 0x426 n=2 */
    u8 field_427; /* 0x427 n=2 */
    u8 field_428; /* 0x428 n=2 */
    u8 field_429; /* 0x429 n=2 */
    u8 field_42A; /* 0x42A n=2 */
    u8 field_42B; /* 0x42B n=2 */
    u8 field_42C; /* 0x42C n=2 */
    u8 field_42D; /* 0x42D n=2 */
    u8 field_42E; /* 0x42E n=2 */
    u8 field_42F; /* 0x42F n=2 */
    u8 unk_430[0x4];
    u8 field_434; /* 0x434 n=5 */
    u8 field_435; /* 0x435 n=5 */
    u8 field_436; /* 0x436 n=2 */
    u8 unk_437[0x1];
    f32 field_438; /* 0x438 n=5 */
    f32 field_43C; /* 0x43C n=4 */
    s32 field_440; /* 0x440 n=1 */
    f32 field_444; /* 0x444 n=9 */
    f32 field_448; /* 0x448 n=8 */
    s32 field_44C; /* 0x44C n=1 */
    u8 field_450; /* 0x450 n=1 */
    u8 field_451; /* 0x451 n=3 */
    u8 field_452; /* 0x452 n=1 */
    u8 field_453; /* 0x453 n=2 */
    u8 field_454; /* 0x454 n=1 */
    u8 field_455; /* 0x455 n=3 */
    u8 unk_456[0x2];
    u16 field_458; /* 0x458 n=2 */
    u16 field_45A; /* 0x45A n=4 */
    u16 field_45C; /* 0x45C n=1 */
    u8 field_45E; /* 0x45E n=1 */
    u8 field_45F; /* 0x45F n=1 */
    u8 field_460; /* 0x460 n=1 */
    u8 unk_461[0x3];
    u16 field_464; /* 0x464 n=2 */
    u8 unk_466[0x2];
    f32 field_468; /* 0x468 n=2 */
    f32 field_46C; /* 0x46C n=2 */
    s32 field_470; /* 0x470 n=1 */
    s32 field_474; /* 0x474 n=1 */
    u8 unk_478[0xB4];
    s32 field_52C; /* 0x52C n=1 */
    u16 field_530; /* 0x530 n=3 */
    u16 field_532; /* 0x532 n=1 */
    u16 field_534; /* 0x534 n=1 */
    u16 field_536; /* 0x536 n=1 */
    u16 field_538; /* 0x538 n=1 */
    u16 field_53A; /* 0x53A n=1 */
    u8 unk_53C[0x20];
    u16 field_55C; /* 0x55C n=2 */
    u16 field_55E; /* 0x55E n=2 */
    u16 field_560; /* 0x560 n=2 */
    u8 unk_562[0x2];
    u16 field_564; /* 0x564 n=4 */
    u8 field_566; /* 0x566 n=2 */
    u8 field_567; /* 0x567 n=3 */
    u8 field_568; /* 0x568 n=1 */
    u8 unk_569[0x1];
    u8 field_56A; /* 0x56A n=3 */
    u8 field_56B; /* 0x56B n=2 */
    u8 field_56C; /* 0x56C n=5 */
    u8 field_56D; /* 0x56D n=1 */
    u8 unk_56E[0x2];
    f32 field_570; /* 0x570 n=8 */
    f32 field_574; /* 0x574 n=5 */
    s32 field_578; /* 0x578 n=2 */
    u8 field_57C; /* 0x57C n=6 */
    u8 field_57D; /* 0x57D n=2 */
    u8 unk_57E[0x2];
    f32 field_580; /* 0x580 n=8 */
    f32 field_584; /* 0x584 n=7 */
    f32 field_588; /* 0x588 n=2 */
    f32 field_58C; /* 0x58C n=3 */
    f32 field_590; /* 0x590 n=3 */
    s32 field_594; /* 0x594 n=1 */
    f32 field_598; /* 0x598 n=2 */
    f32 field_59C; /* 0x59C n=2 */
    s32 field_5A0; /* 0x5A0 n=1 */
    s32 field_5A4; /* 0x5A4 n=4 */
    u16 field_5A8; /* 0x5A8 n=4 */
    u16 field_5AA; /* 0x5AA n=4 */
    u16 field_5AC; /* 0x5AC n=4 */
    u8 unk_5AE[0x32];
    f32 field_5E0; /* 0x5E0 n=6 */
    f32 field_5E4; /* 0x5E4 n=5 */
    s32 field_5E8; /* 0x5E8 n=1 */
    s32 field_5EC; /* 0x5EC n=1 */
    f32 field_5F0; /* 0x5F0 n=2 */
    f32 field_5F4; /* 0x5F4 n=2 */
    s32 field_5F8; /* 0x5F8 n=1 */
    u8 field_5FC; /* 0x5FC n=1 */
    u8 unk_5FD[0x3];
    f32 field_600; /* 0x600 n=10 */
    u8 unk_604[0x4];
    s32 field_608; /* 0x608 n=4 */
    s32 field_60C; /* 0x60C n=4 */
    s32 field_610; /* 0x610 n=1 */
    u8 field_614; /* 0x614 n=4 */
    u8 unk_615[0x3];
    f32 field_618; /* 0x618 n=6 */
    f32 field_61C; /* 0x61C n=6 */
    s32 field_620; /* 0x620 n=1 */
    s16 field_624; /* 0x624 n=3 */
    u8 unk_626[0x2];
    f32 field_628; /* 0x628 n=2 */
    f32 field_62C; /* 0x62C n=2 */
    s32 field_630; /* 0x630 n=1 */
    u8 unk_634[0x4];
    s16 field_638; /* 0x638 n=15 */
    s16 field_63A; /* 0x63A n=6 */
    u16 field_63C; /* 0x63C n=2 */
    s16 field_63E; /* 0x63E n=8 */
    f32 field_640; /* 0x640 n=12 */
    f32 field_644; /* 0x644 n=5 */
    f32 field_648; /* 0x648 n=3 */
    f32 field_64C; /* 0x64C n=3 */
    s32 field_650; /* 0x650 n=1 */
    u16 field_654; /* 0x654 n=2 */
    u16 field_656; /* 0x656 n=3 */
    f32 field_658; /* 0x658 n=3 */
    f32 field_65C; /* 0x65C n=3 */
    u8 unk_660[0x4];
    s16 field_664; /* 0x664 n=2 */
    s16 field_666; /* 0x666 n=2 */
    u16 field_668; /* 0x668 n=2 */
    u8 field_66A; /* 0x66A n=2 */
    u8 field_66B; /* 0x66B n=2 */
    u16 field_66C; /* 0x66C n=3 */
    u8 unk_66E[0xA];
    f32 field_678; /* 0x678 n=7 */
    f32 field_67C; /* 0x67C n=6 */
    s32 field_680; /* 0x680 n=1 */
    u8 unk_684[0x6];
    u8 field_68A; /* 0x68A n=2 */
    u8 unk_68B[0x5];
    f32 field_690; /* 0x690 n=5 */
    f32 field_694; /* 0x694 n=3 */
    u8 unk_698[0x4];
    f32 field_69C; /* 0x69C n=4 */
    f32 field_6A0; /* 0x6A0 n=3 */
    u8 unk_6A4[0x4];
    u8 field_6A8; /* 0x6A8 n=1 */
    u8 field_6A9; /* 0x6A9 n=1 */
    u8 unk_6AA[0x2];
    f32 field_6AC; /* 0x6AC n=2 */
    f32 field_6B0; /* 0x6B0 n=2 */
    s32 field_6B4; /* 0x6B4 n=1 */
    f32 field_6B8; /* 0x6B8 n=2 */
    f32 field_6BC; /* 0x6BC n=2 */
    u8 unk_6C0[0x4];
    f32 field_6C4; /* 0x6C4 n=1 */
    u8 unk_6C8[0x8];
    s32 field_6D0; /* 0x6D0 n=3 */
    s32 field_6D4; /* 0x6D4 n=2 */
    u8 field_6D8; /* 0x6D8 n=1 */
    u8 unk_6D9[0x3];
    s32 field_6DC; /* 0x6DC n=1 */
    u16 field_6E0; /* 0x6E0 n=3 */
    u16 field_6E2; /* 0x6E2 n=3 */
    f32 field_6E4; /* 0x6E4 n=2 */
    f32 field_6E8; /* 0x6E8 n=2 */
    f32 field_6EC; /* 0x6EC n=3 */
    f32 field_6F0; /* 0x6F0 n=3 */
    f32 field_6F4; /* 0x6F4 n=3 */
    f32 field_6F8; /* 0x6F8 n=3 */
    f32 field_6FC; /* 0x6FC n=3 */
    s32 field_700; /* 0x700 n=7 */
    s32 field_704; /* 0x704 n=9 */
    u8 unk_708[0x4];
    u8 field_70C; /* 0x70C n=3 */
    u8 field_70D; /* 0x70D n=4 */
    u8 field_70E; /* 0x70E n=3 */
    u8 unk_70F[0x1];
    f32 field_710; /* 0x710 n=4 */
    f32 field_714; /* 0x714 n=4 */
    s32 field_718; /* 0x718 n=1 */
    u8 field_71C; /* 0x71C n=4 */
    u8 field_71D; /* 0x71D n=2 */
    u16 field_71E; /* 0x71E n=4 */
    s16 field_720; /* 0x720 n=2 */
    s16 field_722; /* 0x722 n=2 */
    f32 field_724; /* 0x724 n=2 */
    f32 field_728; /* 0x728 n=2 */
    s32 field_72C; /* 0x72C n=1 */
    f32 field_730; /* 0x730 n=2 */
    f32 field_734; /* 0x734 n=1 */
    s32 field_738; /* 0x738 n=1 */
    u16 field_73C; /* 0x73C n=3 */
    s16 field_73E; /* 0x73E n=2 */
    f32 field_740; /* 0x740 n=5 */
    f32 field_744; /* 0x744 n=4 */
    s32 field_748; /* 0x748 n=3 */
    f32 field_74C; /* 0x74C n=2 */
    u16 field_750; /* 0x750 n=2 */
    u16 field_752; /* 0x752 n=1 */
    f32 field_754; /* 0x754 n=1 */
    f32 field_758; /* 0x758 n=1 */
    u8 unk_75C[0x4];
    u16 field_760; /* 0x760 n=4 */
    u16 field_762; /* 0x762 n=2 */
    f32 field_764; /* 0x764 n=4 */
    f32 field_768; /* 0x768 n=4 */
    u8 unk_76C[0x4];
    f32 field_770; /* 0x770 n=3 */
    f32 field_774; /* 0x774 n=3 */
    u8 unk_778[0x4];
    u16 field_77C; /* 0x77C n=4 */
    u16 field_77E; /* 0x77E n=1 */
    f32 field_780; /* 0x780 n=4 */
    f32 field_784; /* 0x784 n=4 */
    u8 unk_788[0x4];
    s32 field_78C; /* 0x78C n=5 */
    f32 field_790; /* 0x790 n=6 */
    f32 field_794; /* 0x794 n=5 */
    s32 field_798; /* 0x798 n=1 */
    f32 field_79C; /* 0x79C n=4 */
    f32 field_7A0; /* 0x7A0 n=4 */
    u8 unk_7A4[0x4];
    f32 field_7A8; /* 0x7A8 n=4 */
    f32 field_7AC; /* 0x7AC n=4 */
    u8 unk_7B0[0x4];
    f32 field_7B4; /* 0x7B4 n=4 */
    f32 field_7B8; /* 0x7B8 n=4 */
    u8 unk_7BC[0x4];
    f32 field_7C0; /* 0x7C0 n=3 */
    f32 field_7C4; /* 0x7C4 n=3 */
    u8 unk_7C8[0x4];
    u16 field_7CC; /* 0x7CC n=1 */
    u8 unk_7CE[0x2];
    f32 field_7D0; /* 0x7D0 n=3 */
    f32 field_7D4; /* 0x7D4 n=2 */
    u8 unk_7D8[0x4];
    f32 field_7DC; /* 0x7DC n=2 */
    f32 field_7E0; /* 0x7E0 n=2 */
    u8 unk_7E4[0x4];
    u16 field_7E8; /* 0x7E8 n=1 */
    u16 field_7EA; /* 0x7EA n=2 */
    f32 field_7EC; /* 0x7EC n=3 */
    f32 field_7F0; /* 0x7F0 n=3 */
    u8 unk_7F4[0x4];
    u16 field_7F8; /* 0x7F8 n=1 */
    u16 field_7FA; /* 0x7FA n=1 */
    f32 field_7FC; /* 0x7FC n=1 */
    f32 field_800; /* 0x800 n=1 */
    u8 unk_804[0x4];
    s16 field_808; /* 0x808 n=2 */
    s16 field_80A; /* 0x80A n=2 */
    f32 field_80C; /* 0x80C n=4 */
    f32 field_810; /* 0x810 n=2 */
    u8 unk_814[0x4];
    f32 field_818; /* 0x818 n=3 */
    f32 field_81C; /* 0x81C n=2 */
    u8 unk_820[0x4];
    u8 field_824; /* 0x824 n=3 */
    u8 unk_825[0x1];
    s16 field_826; /* 0x826 n=2 */
    f32 field_828; /* 0x828 n=4 */
    f32 field_82C; /* 0x82C n=2 */
    s32 field_830; /* 0x830 n=1 */
    s16 field_834; /* 0x834 n=2 */
    u8 unk_836[0x2];
    f32 field_838; /* 0x838 n=4 */
    f32 field_83C; /* 0x83C n=2 */
    u8 unk_840[0x4];
    f32 field_844; /* 0x844 n=1 */
    u8 unk_848[0x8];
    f32 field_850; /* 0x850 n=1 */
    u8 unk_854[0x8];
    f32 field_85C; /* 0x85C n=1 */
    u8 unk_860[0x8];
    f32 field_868; /* 0x868 n=1 */
    u8 unk_86C[0x8];
    f32 field_874; /* 0x874 n=1 */
    u8 unk_878[0x2];
    u8 field_87A; /* 0x87A n=1 */
    u8 field_87B; /* 0x87B n=1 */
    u8 field_87C; /* 0x87C n=1 */
    u8 unk_87D[0x3];
    f32 field_880; /* 0x880 n=1 */
    u8 unk_884[0x8];
    f32 field_88C; /* 0x88C n=1 */
    u8 unk_890[0x8];
    f32 field_898; /* 0x898 n=1 */
    u8 unk_89C[0x8];
    f32 field_8A4; /* 0x8A4 n=1 */
    u8 unk_8A8[0x8];
    f32 field_8B0; /* 0x8B0 n=1 */
    u8 unk_8B4[0x8];
    f32 field_8BC; /* 0x8BC n=3 */
    f32 field_8C0; /* 0x8C0 n=3 */
    s32 field_8C4; /* 0x8C4 n=1 */
    f32 field_8C8; /* 0x8C8 n=1 */
    f32 field_8CC; /* 0x8CC n=1 */
    u8 unk_8D0[0x4];
    u8 field_8D4; /* 0x8D4 n=1 */
    u8 field_8D5; /* 0x8D5 n=4 */
    u8 field_8D6; /* 0x8D6 n=1 */
    u8 field_8D7; /* 0x8D7 n=2 */
    f32 field_8D8; /* 0x8D8 n=4 */
    f32 field_8DC; /* 0x8DC n=3 */
    u8 unk_8E0[0x4];
    s16 field_8E4; /* 0x8E4 n=2 */
    s8 field_8E6; /* 0x8E6 n=3 */
    s8 field_8E7; /* 0x8E7 n=3 */
    f32 field_8E8; /* 0x8E8 n=1 */
    f32 field_8EC; /* 0x8EC n=1 */
    u8 unk_8F0[0x4];
    s8 field_8F4; /* 0x8F4 n=4 */
    u8 unk_8F5[0x3];
    f32 field_8F8; /* 0x8F8 n=4 */
    f32 field_8FC; /* 0x8FC n=2 */
    f32 field_900; /* 0x900 n=2 */
    u8 unk_904[0x4];
    u8 field_908; /* 0x908 n=1 */
    u8 unk_909[0x1];
    u8 field_90A; /* 0x90A n=1 */
    u8 field_90B; /* 0x90B n=1 */
    f32 field_90C; /* 0x90C n=2 */
    f32 field_910; /* 0x910 n=1 */
    u8 unk_914[0x10];
    f32 field_924; /* 0x924 n=2 */
    f32 field_928; /* 0x928 n=1 */
    u8 unk_92C[0x4];
    f32 field_930; /* 0x930 n=5 */
    f32 field_934; /* 0x934 n=4 */
    s32 field_938; /* 0x938 n=1 */
    f32 field_93C; /* 0x93C n=5 */
    f32 field_940; /* 0x940 n=3 */
    s32 field_944; /* 0x944 n=1 */
    f32 field_948; /* 0x948 n=1 */
    f32 field_94C; /* 0x94C n=1 */
    u8 unk_950[0x4];
    f32 field_954; /* 0x954 n=2 */
    f32 field_958; /* 0x958 n=2 */
    s32 field_95C; /* 0x95C n=1 */
    f32 field_960; /* 0x960 n=2 */
    f32 field_964; /* 0x964 n=2 */
    s32 field_968; /* 0x968 n=1 */
    f32 field_96C; /* 0x96C n=2 */
    f32 field_970; /* 0x970 n=2 */
    u8 unk_974[0x4];
    f32 field_978; /* 0x978 n=2 */
    f32 field_97C; /* 0x97C n=1 */
    u8 unk_980[0x4];
    f32 field_984; /* 0x984 n=4 */
    f32 field_988; /* 0x988 n=3 */
    s32 field_98C; /* 0x98C n=1 */
    f32 field_990; /* 0x990 n=1 */
    f32 field_994; /* 0x994 n=1 */
    u8 unk_998[0x4];
    f32 field_99C; /* 0x99C n=2 */
    u8 unk_9A0[0x3];
    u8 field_9A3; /* 0x9A3 n=1 */
    f32 field_9A4; /* 0x9A4 n=2 */
    f32 field_9A8; /* 0x9A8 n=2 */
    s32 field_9AC; /* 0x9AC n=1 */
    u8 unk_9B0[0x4];
    s32 field_9B4; /* 0x9B4 n=2 */
    u8 unk_9B8[0x3];
    u8 field_9BB; /* 0x9BB n=1 */
    u8 field_9BC; /* 0x9BC n=1 */
    u8 field_9BD; /* 0x9BD n=1 */
    u8 field_9BE; /* 0x9BE n=1 */
    u8 field_9BF; /* 0x9BF n=1 */
    u8 field_9C0; /* 0x9C0 n=1 */
    u8 field_9C1; /* 0x9C1 n=1 */
    u8 field_9C2; /* 0x9C2 n=1 */
    u8 field_9C3; /* 0x9C3 n=1 */
    u8 field_9C4; /* 0x9C4 n=1 */
    u8 unk_9C5[0x124];
    u8 field_AE9; /* 0xAE9 n=2 */
    u8 field_AEA; /* 0xAEA n=2 */
    u8 unk_AEB[0x8];
    u8 field_AF3; /* 0xAF3 n=3 */
    u8 unk_AF4[0x4];
    s8 field_AF8; /* 0xAF8 n=2 */
    u8 field_AF9; /* 0xAF9 n=5 */
    u8 field_AFA; /* 0xAFA n=2 */
    u8 unk_AFB[0x15];
    f32 field_B10; /* 0xB10 n=3 */
    f32 field_B14; /* 0xB14 n=3 */
    s32 field_B18; /* 0xB18 n=1 */
    u8 unk_B1C[0x2];
    u8 field_B1E; /* 0xB1E n=1 */
    u8 field_B1F; /* 0xB1F n=8 */
    u8 unk_B20[0x18];
    f32 field_B38; /* 0xB38 n=2 */
    f32 field_B3C; /* 0xB3C n=1 */
    s32 field_B40; /* 0xB40 n=1 */
    u8 unk_B44[0xC];
    u16 field_B50; /* 0xB50 n=8 */
    u8 field_B52; /* 0xB52 n=3 */
    u8 unk_B53[0x4A];
    u8 field_B9D; /* 0xB9D n=2 */
    u8 field_B9E; /* 0xB9E n=4 */
    u8 field_B9F; /* 0xB9F n=3 */
    u8 field_BA0; /* 0xBA0 n=3 */
    u8 unk_BA1[0xF];
    u8 field_BB0; /* 0xBB0 n=5 */
    u8 field_BB1; /* 0xBB1 n=6 */
    u8 unk_BB2[0xE];
    u8 field_BC0; /* 0xBC0 n=2 */
    u8 field_BC1; /* 0xBC1 n=1 */
    u8 field_BC2; /* 0xBC2 n=1 */
    u8 field_BC3; /* 0xBC3 n=2 */
    u8 field_BC4; /* 0xBC4 n=1 */
    u8 field_BC5; /* 0xBC5 n=1 */
    u8 field_BC6; /* 0xBC6 n=1 */
    u8 field_BC7; /* 0xBC7 n=1 */
    u8 unk_BC8[0xC];
    f32 field_BD4; /* 0xBD4 n=1 */
    u8 unk_BD8[0x8];
    f32 field_BE0; /* 0xBE0 n=2 */
    f32 field_BE4; /* 0xBE4 n=1 */
    u8 unk_BE8[0xA0];
    f32 field_C88; /* 0xC88 n=1 */
    u8 unk_C8C[0x8];
    f32 field_C94; /* 0xC94 n=1 */
    u8 unk_C98[0x8];
    f32 field_CA0; /* 0xCA0 n=1 */
    u8 unk_CA4[0x8];
    f32 field_CAC; /* 0xCAC n=1 */
    u8 unk_CB0[0x8];
    f32 field_CB8; /* 0xCB8 n=1 */
    u8 unk_CBC[0xA4];
    s32 field_D60; /* 0xD60 n=7 */
    u8 field_D64; /* 0xD64 n=1 */
    u8 field_D65; /* 0xD65 n=1 */
    u8 field_D66; /* 0xD66 n=2 */
    u8 unk_D67[0x1B];
    u16 field_D82; /* 0xD82 n=3 */
    u8 unk_D84[0x20];
    f32 field_DA4; /* 0xDA4 n=3 */
    f32 field_DA8; /* 0xDA8 n=2 */
    u8 unk_DAC[0x4];
    f32 field_DB0; /* 0xDB0 n=2 */
    f32 field_DB4; /* 0xDB4 n=2 */
    u8 unk_DB8[0x4];
    u16 field_DBC; /* 0xDBC n=1 */
    u8 unk_DBE[0x18];
    u8 field_DD6; /* 0xDD6 n=2 */
    u8 unk_DD7[0xB];
    u8 field_DE2; /* 0xDE2 n=2 */
    u8 unk_DE3[0x1];
    f32 field_DE4; /* 0xDE4 n=1 */
    f32 field_DE8; /* 0xDE8 n=1 */
    s32 field_DEC; /* 0xDEC n=1 */
    u8 field_DF0; /* 0xDF0 n=3 */
    u8 unk_DF1[0x1];
    u16 field_DF2; /* 0xDF2 n=1 */
    u8 unk_DF4[0x3A];
    u16 field_E2E; /* 0xE2E n=2 */
    u16 field_E30; /* 0xE30 n=2 */
    u16 field_E32; /* 0xE32 n=2 */
    s32 field_E34; /* 0xE34 n=1 */
    s32 field_E38; /* 0xE38 n=1 */
    s32 field_E3C; /* 0xE3C n=1 */
    s32 field_E40; /* 0xE40 n=1 */
    s32 field_E44; /* 0xE44 n=1 */
    u8 unk_E48[0xC];
    f32 field_E54; /* 0xE54 n=1 */
    f32 field_E58; /* 0xE58 n=1 */
    u8 unk_E5C[0x4];
    f32 field_E60; /* 0xE60 n=1 */
    f32 field_E64; /* 0xE64 n=1 */
    s32 field_E68; /* 0xE68 n=1 */
    u8 unk_E6C[0x4];
    s16 field_E70; /* 0xE70 n=3 */
    u16 field_E72; /* 0xE72 n=1 */
    u8 unk_E74[0x3];
    s8 field_E77; /* 0xE77 n=3 */
    u16 field_E78; /* 0xE78 n=3 */
    s16 field_E7A; /* 0xE7A n=3 */
    u8 field_E7C; /* 0xE7C n=2 */
    u8 field_E7D; /* 0xE7D n=1 */
    u8 field_E7E; /* 0xE7E n=4 */
    u8 field_E7F; /* 0xE7F n=4 */
    f32 field_E80; /* 0xE80 n=4 */
    f32 field_E84; /* 0xE84 n=4 */
    s32 field_E88; /* 0xE88 n=1 */
    u8 field_E8C; /* 0xE8C n=1 */
    u8 unk_E8D[0x3];
    f32 field_E90; /* 0xE90 n=2 */
    f32 field_E94; /* 0xE94 n=1 */
    s32 field_E98; /* 0xE98 n=1 */
    u8 field_E9C; /* 0xE9C n=1 */
    u8 field_E9D; /* 0xE9D n=3 */
    u8 field_E9E; /* 0xE9E n=3 */
    u8 field_E9F; /* 0xE9F n=1 */
    u8 field_EA0; /* 0xEA0 n=3 */
    u8 unk_EA1[0x3];
    f32 field_EA4; /* 0xEA4 n=2 */
    f32 field_EA8; /* 0xEA8 n=2 */
    s32 field_EAC; /* 0xEAC n=1 */
    f32 field_EB0; /* 0xEB0 n=4 */
    f32 field_EB4; /* 0xEB4 n=4 */
    s32 field_EB8; /* 0xEB8 n=1 */
    u16 field_EBC; /* 0xEBC n=1 */
    u16 field_EBE; /* 0xEBE n=1 */
    u8 field_EC0; /* 0xEC0 n=5 */
    u8 field_EC1; /* 0xEC1 n=1 */
    u8 unk_EC2[0x2];
    f32 field_EC4; /* 0xEC4 n=2 */
    f32 field_EC8; /* 0xEC8 n=2 */
    s32 field_ECC; /* 0xECC n=1 */
    u8 unk_ED0[0x598];
    u8 field_1468; /* 0x1468 n=8 */
    u8 unk_1469[0x1];
    u16 field_146A; /* 0x146A n=2 */
    u8 field_146C; /* 0x146C n=2 */
    u8 field_146D; /* 0x146D n=2 */
    u8 field_146E; /* 0x146E n=1 */
    u8 unk_146F[0x15];
    f32 field_1484; /* 0x1484 n=2 */
    f32 field_1488; /* 0x1488 n=2 */
    s32 field_148C; /* 0x148C n=1 */
    u8 field_1490; /* 0x1490 n=2 */
    u8 field_1491; /* 0x1491 n=2 */
    u8 field_1492; /* 0x1492 n=2 */
    u8 field_1493; /* 0x1493 n=2 */
    u8 unk_1494[0x17];
    u8 field_14AB; /* 0x14AB n=2 */
    f32 field_14AC; /* 0x14AC n=1 */
    f32 field_14B0; /* 0x14B0 n=1 */
    u8 unk_14B4[0x4];
    f32 field_14B8; /* 0x14B8 n=1 */
    f32 field_14BC; /* 0x14BC n=1 */
    u8 unk_14C0[0x4];
    u8 field_14C4; /* 0x14C4 n=1 */
    u8 unk_14C5[0x4F];
    s32 field_1514; /* 0x1514 n=1 */
    u8 field_1518; /* 0x1518 n=1 */
} uPlayer_pD5C;

/* uPlayer: 0x26A8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uPlayer {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x1520];
    u8 unk_2280[0x2EC]; /* 0x2280 sub-object (address taken) */
    s32 field_256C; /* 0x256C n=2 */
    f32 field_2570; /* 0x2570 n=1 */
    u8 unk_2574[0x10C];
    s32 field_2680; /* 0x2680 n=1 */
    s32 field_2684; /* 0x2684 n=1 */
    s32 field_2688; /* 0x2688 n=1 */
    f32 field_268C; /* 0x268C n=1 */
    u8 unk_2690[0x14];
    s8 field_26A4; /* 0x26A4 n=2 */
    u8 field_26A5; /* 0x26A5 n=3 */
    u8 field_26A6; /* 0x26A6 n=6 */
    u8 field_26A7; /* 0x26A7 n=3 */
} uPlayer;
typedef char uPlayer_size_check[sizeof(uPlayer) == 0x26A8 ? 1 : -1];

#endif
