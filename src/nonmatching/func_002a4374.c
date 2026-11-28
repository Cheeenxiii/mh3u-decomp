/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    f32 unk18;
    s32 unk1c;
} Sub;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkc;
    u8 pad10[0x148];
    u8 unk158;
} Main;

void func_002a4374(Main *r0, s32 r1)
{
    Sub *r3;
    s32 r2;
    s32 r4;

    if (r1 != 0) {
        *(u16 *)((u8 *)r0 + 0x150 + 0x18) = (u16)-1;
    }
    r0->unk4 = 0;
    r0->unk8 = 0;
    r0->unkc = 0;
    r0->unk158 = 0;
    for (r2 = 0; r2 < 0x14; r2++) {
        r3 = (Sub *)((u8 *)r0 + 0x18 + (r2 << 4));
        r3->unk10 = 0;
        r3->unk14 = 0;
        r3->unk18 = 0.0f;
        r3->unk1c = -1;
    }
}
