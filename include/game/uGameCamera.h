#ifndef MH3U_GAME_UGAMECAMERA_H
#define MH3U_GAME_UGAMECAMERA_H

#include "game/uAppCameraBase.h"

/* uGameCamera_p8E8: what the field at 0x8E8 points to when the object is a uGameCamera (seen in 13 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uGameCamera_p8E8 {
    u8 unk_000[0x8];
    f32 field_008; /* 0x008 n=1 */
    u8 unk_00C[0x4];
    f32 field_010; /* 0x010 n=1 */
    f32 field_014; /* 0x014 n=1 */
    f32 field_018; /* 0x018 n=1 */
    u8 unk_01C[0x24];
    f32 field_040; /* 0x040 n=1 */
    f32 field_044; /* 0x044 n=2 */
    u8 unk_048[0xA];
    u8 field_052; /* 0x052 n=1 */
    u8 unk_053[0x1];
    f32 field_054; /* 0x054 n=1 */
    f32 field_058; /* 0x058 n=1 */
    s32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x8];
    s32 field_068; /* 0x068 n=1 */
    f32 field_06C; /* 0x06C n=1 */
    u8 unk_070[0x10];
    s32 field_080; /* 0x080 n=1 */
    f32 field_084; /* 0x084 n=1 */
    s32 field_088; /* 0x088 n=1 */
    f32 field_08C; /* 0x08C n=1 */
    s32 field_090; /* 0x090 n=2 */
    s32 field_094; /* 0x094 n=2 */
    s32 field_098; /* 0x098 n=2 */
    s32 field_09C; /* 0x09C n=2 */
    s32 field_0A0; /* 0x0A0 n=1 */
    s32 field_0A4; /* 0x0A4 n=1 */
    u8 field_0A8; /* 0x0A8 n=1 */
    u8 unk_0A9[0x3];
    s32 field_0AC; /* 0x0AC n=1 */
    u8 unk_0B0[0xC];
    s32 field_0BC; /* 0x0BC n=1 */
    u8 unk_0C0[0xA];
    u8 field_0CA; /* 0x0CA n=1 */
    u8 unk_0CB[0x9];
    s8 field_0D4; /* 0x0D4 n=1 */
    u8 field_0D5; /* 0x0D5 n=1 */
    u8 field_0D6; /* 0x0D6 n=1 */
    u8 unk_0D7[0x9];
    s32 field_0E0; /* 0x0E0 n=1 */
    u8 unk_0E4[0x8];
    s32 field_0EC; /* 0x0EC n=1 */
    u8 unk_0F0[0x8];
    s32 field_0F8; /* 0x0F8 n=1 */
    u8 unk_0FC[0xC];
    s32 field_108; /* 0x108 n=1 */
    u8 unk_10C[0x2];
    s16 field_10E; /* 0x10E n=1 */
    u8 field_110; /* 0x110 n=1 */
    u8 unk_111[0x3];
    f32 field_114; /* 0x114 n=1 */
    u8 unk_118[0x4];
    s32 field_11C; /* 0x11C n=1 */
    u8 unk_120[0x1];
    u8 field_121; /* 0x121 n=1 */
    u16 field_122; /* 0x122 n=1 */
    u8 field_124; /* 0x124 n=1 */
    u8 unk_125[0x1];
    u16 field_126; /* 0x126 n=1 */
    u8 unk_128[0x2];
    u8 field_12A; /* 0x12A n=1 */
    u8 field_12B; /* 0x12B n=1 */
    u8 unk_12C[0x70];
    s32 field_19C; /* 0x19C n=1 */
    u8 unk_1A0[0x8];
    s32 field_1A8; /* 0x1A8 n=1 */
    u8 unk_1AC[0x18];
    s32 field_1C4; /* 0x1C4 n=1 */
    u8 unk_1C8[0x40];
    f32 field_208; /* 0x208 n=2 */
    f32 field_20C; /* 0x20C n=1 */
    u8 unk_210[0x4];
    f32 field_214; /* 0x214 n=2 */
    f32 field_218; /* 0x218 n=2 */
    f32 field_21C; /* 0x21C n=2 */
    f32 field_220; /* 0x220 n=2 */
    f32 field_224; /* 0x224 n=2 */
    u8 unk_228[0x24];
    s32 field_24C; /* 0x24C n=2 */
    u8 unk_250[0x8];
    u8 field_258; /* 0x258 n=3 */
    u8 field_259; /* 0x259 n=1 */
    u8 field_25A; /* 0x25A n=2 */
    u8 field_25B; /* 0x25B n=1 */
    s32 field_25C; /* 0x25C n=1 */
    f32 field_260; /* 0x260 n=1 */
    s32 field_264; /* 0x264 n=1 */
    f32 field_268; /* 0x268 n=1 */
    f32 field_26C; /* 0x26C n=1 */
    s32 field_270; /* 0x270 n=1 */
    u8 unk_274[0x34];
    f32 field_2A8; /* 0x2A8 n=1 */
    s32 field_2AC; /* 0x2AC n=1 */
    s32 field_2B0; /* 0x2B0 n=1 */
    u8 unk_2B4[0x4];
    s32 field_2B8; /* 0x2B8 n=1 */
    s32 field_2BC; /* 0x2BC n=1 */
    s32 field_2C0; /* 0x2C0 n=1 */
    f32 field_2C4; /* 0x2C4 n=1 */
    f32 field_2C8; /* 0x2C8 n=2 */
    f32 field_2CC; /* 0x2CC n=2 */
    f32 field_2D0; /* 0x2D0 n=2 */
    s32 field_2D4; /* 0x2D4 n=2 */
    s32 field_2D8; /* 0x2D8 n=2 */
    s32 field_2DC; /* 0x2DC n=1 */
    s32 field_2E0; /* 0x2E0 n=1 */
    u8 field_2E4; /* 0x2E4 n=2 */
    u8 field_2E5; /* 0x2E5 n=2 */
    u8 field_2E6; /* 0x2E6 n=2 */
    u8 unk_2E7[0x9];
    f32 field_2F0; /* 0x2F0 n=1 */
    u8 unk_2F4[0x44];
    u8 field_338; /* 0x338 n=1 */
    u8 unk_339[0xB];
    s32 field_344; /* 0x344 n=1 */
    u8 unk_348[0x8];
    s32 field_350; /* 0x350 n=1 */
    u8 unk_354[0xC];
    f32 field_360; /* 0x360 n=1 */
    f32 field_364; /* 0x364 n=1 */
    f32 field_368; /* 0x368 n=1 */
    f32 field_36C; /* 0x36C n=1 */
    f32 field_370; /* 0x370 n=1 */
    f32 field_374; /* 0x374 n=1 */
    f32 field_378; /* 0x378 n=1 */
    f32 field_37C; /* 0x37C n=1 */
    u8 unk_380[0x20];
    f32 field_3A0; /* 0x3A0 n=1 */
    f32 field_3A4; /* 0x3A4 n=1 */
    u8 unk_3A8[0x8];
    u8 field_3B0; /* 0x3B0 n=3 */
    u8 field_3B1; /* 0x3B1 n=2 */
    u8 field_3B2; /* 0x3B2 n=2 */
    u8 field_3B3; /* 0x3B3 n=2 */
    s32 field_3B4; /* 0x3B4 n=1 */
    f32 field_3B8; /* 0x3B8 n=1 */
    s32 field_3BC; /* 0x3BC n=1 */
    f32 field_3C0; /* 0x3C0 n=1 */
    f32 field_3C4; /* 0x3C4 n=1 */
    s32 field_3C8; /* 0x3C8 n=1 */
    u8 unk_3CC[0x52];
    u8 field_41E; /* 0x41E n=2 */
    u8 field_41F; /* 0x41F n=2 */
    s32 field_420; /* 0x420 n=2 */
    u8 unk_424[0x6D];
    u8 field_491; /* 0x491 n=1 */
    u8 unk_492[0x4];
    u8 field_496; /* 0x496 n=2 */
    u8 unk_497[0x1];
    f32 field_498; /* 0x498 n=1 */
    f32 field_49C; /* 0x49C n=1 */
    f32 field_4A0; /* 0x4A0 n=1 */
    f32 field_4A4; /* 0x4A4 n=1 */
    f32 field_4A8; /* 0x4A8 n=1 */
    f32 field_4AC; /* 0x4AC n=1 */
    f32 field_4B0; /* 0x4B0 n=1 */
    f32 field_4B4; /* 0x4B4 n=1 */
    u8 unk_4B8[0x20];
    f32 field_4D8; /* 0x4D8 n=1 */
    f32 field_4DC; /* 0x4DC n=1 */
    u8 unk_4E0[0x8];
    u8 field_4E8; /* 0x4E8 n=3 */
    u8 field_4E9; /* 0x4E9 n=1 */
    u8 field_4EA; /* 0x4EA n=2 */
    u8 field_4EB; /* 0x4EB n=2 */
    s32 field_4EC; /* 0x4EC n=1 */
    f32 field_4F0; /* 0x4F0 n=1 */
    s32 field_4F4; /* 0x4F4 n=1 */
    f32 field_4F8; /* 0x4F8 n=1 */
    f32 field_4FC; /* 0x4FC n=1 */
    s32 field_500; /* 0x500 n=1 */
    u8 unk_504[0x4];
    s32 field_508; /* 0x508 n=1 */
    s32 field_50C; /* 0x50C n=1 */
    u8 field_510; /* 0x510 n=1 */
    u8 unk_511[0x1];
    u8 field_512; /* 0x512 n=1 */
    u8 unk_513[0x1];
    s32 field_514; /* 0x514 n=1 */
    u8 unk_518[0x10];
    f32 field_528; /* 0x528 n=1 */
    f32 field_52C; /* 0x52C n=1 */
    f32 field_530; /* 0x530 n=1 */
    f32 field_534; /* 0x534 n=1 */
    f32 field_538; /* 0x538 n=1 */
    u8 field_53C; /* 0x53C n=2 */
    u8 unk_53D[0x43];
    f32 field_580; /* 0x580 n=1 */
    f32 field_584; /* 0x584 n=1 */
    f32 field_588; /* 0x588 n=1 */
    f32 field_58C; /* 0x58C n=1 */
    f32 field_590; /* 0x590 n=1 */
    f32 field_594; /* 0x594 n=1 */
    f32 field_598; /* 0x598 n=1 */
    f32 field_59C; /* 0x59C n=1 */
    u8 unk_5A0[0x20];
    f32 field_5C0; /* 0x5C0 n=1 */
    f32 field_5C4; /* 0x5C4 n=1 */
    u8 unk_5C8[0x8];
    u8 field_5D0; /* 0x5D0 n=2 */
    u8 field_5D1; /* 0x5D1 n=1 */
    u8 field_5D2; /* 0x5D2 n=1 */
    u8 field_5D3; /* 0x5D3 n=1 */
    s32 field_5D4; /* 0x5D4 n=1 */
    f32 field_5D8; /* 0x5D8 n=1 */
    s32 field_5DC; /* 0x5DC n=1 */
    f32 field_5E0; /* 0x5E0 n=1 */
    f32 field_5E4; /* 0x5E4 n=1 */
    s32 field_5E8; /* 0x5E8 n=1 */
    u8 unk_5EC[0x24];
    u8 field_610; /* 0x610 n=1 */
    u8 field_611; /* 0x611 n=1 */
    u8 unk_612[0x2];
    s32 field_614; /* 0x614 n=1 */
    u8 unk_618[0x18];
    s32 field_630; /* 0x630 n=1 */
    u8 field_634; /* 0x634 n=1 */
    u8 field_635; /* 0x635 n=1 */
    u8 unk_636[0x2];
    f32 field_638; /* 0x638 n=1 */
    f32 field_63C; /* 0x63C n=1 */
    s32 field_640; /* 0x640 n=1 */
    u8 field_644; /* 0x644 n=1 */
    u8 field_645; /* 0x645 n=1 */
    u8 unk_646[0x2];
    f32 field_648; /* 0x648 n=1 */
    u8 unk_64C[0x4];
    f32 field_650; /* 0x650 n=1 */
    f32 field_654; /* 0x654 n=1 */
    f32 field_658; /* 0x658 n=1 */
    f32 field_65C; /* 0x65C n=1 */
    u8 unk_660[0x8];
    s32 field_668; /* 0x668 n=3 */
    u8 field_66C; /* 0x66C n=2 */
    u8 field_66D; /* 0x66D n=1 */
    u8 field_66E; /* 0x66E n=2 */
    u8 field_66F; /* 0x66F n=1 */
    u16 field_670; /* 0x670 n=2 */
    u16 field_672; /* 0x672 n=2 */
    u16 field_674; /* 0x674 n=2 */
    u16 field_676; /* 0x676 n=2 */
    u16 field_678; /* 0x678 n=2 */
    u8 unk_67A[0x16];
    u8 field_690; /* 0x690 n=2 */
    u8 unk_691[0x3];
    f32 field_694; /* 0x694 n=1 */
    f32 field_698; /* 0x698 n=1 */
    s32 field_69C; /* 0x69C n=2 */
    u8 unk_6A0[0x18];
    u8 field_6B8; /* 0x6B8 n=1 */
    u8 unk_6B9[0xB];
    s32 field_6C4; /* 0x6C4 n=1 */
    u8 unk_6C8[0x18];
    u8 field_6E0; /* 0x6E0 n=1 */
    u8 unk_6E1[0xB];
    s32 field_6EC; /* 0x6EC n=1 */
    u8 unk_6F0[0x8];
    s32 field_6F8; /* 0x6F8 n=1 */
    u8 field_6FC; /* 0x6FC n=1 */
    u8 unk_6FD[0x3];
    s32 field_700; /* 0x700 n=1 */
    s32 field_704; /* 0x704 n=2 */
    u16 field_708; /* 0x708 n=2 */
    u8 field_70A; /* 0x70A n=1 */
    u8 field_70B; /* 0x70B n=2 */
} uGameCamera_p8E8;

/* uGameCamera: 0x8F0 bytes, parent uAppCameraBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uGameCamera {
    uAppCameraBase base; /* 0x000 */
    u8 unk_1D8[0x710];
    uGameCamera_p8E8 *field_8E8; /* 0x8E8 n=13 */
    f32 field_8EC; /* 0x8EC n=2 */
} uGameCamera;
typedef char uGameCamera_size_check[sizeof(uGameCamera) == 0x8F0 ? 1 : -1];

#endif
