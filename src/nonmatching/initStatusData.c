/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    f32 unkC;
    u8 pad10[0x4];
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x4];
    u8 unk20;
} UnkStruct;

extern s16 data_00257094[];

void initStatusData(UnkStruct *arg0, void *arg1, u32 *arg2)
{
    s32 val;
    u8 b1;
    u8 b2;

    b1 = ((u8 *)arg1)[0x10];
    b2 = ((u8 *)arg1)[0x11];

    ((u8 *)arg1)[0x10] = 1;
    ((u8 *)arg1)[0x11] = b2;

    val = data_00257094[b1 & 0x1f];
    arg0->unk14 = (f32)val;
    arg0->unk18 = (f32)val;

    arg0->unk0 = arg2[0];
    arg0->unk4 = arg2[1];
    arg0->unk8 = arg2[2];
    arg0->unkC = 1.0f;
    arg0->unk20 = 1;
}
