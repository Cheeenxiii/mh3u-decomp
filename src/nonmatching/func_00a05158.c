/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[3];
    u8 *unk8;
} S0;

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u8 pad8[4];
    u32 unkC;
} S1;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    f32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    f32 unk1C;
} S3;

extern f32 lbl_00a051f0;

void func_00a05158(S0 *arg0, S3 *arg1)
{
    S1 *r2;
    u8 *r0;

    r2 = *(S1 **)(arg0->unk8 + 8);
    r2 = *(S1 **)((u8 *)r2 + 0x54);
    if (r2 == 0) {
        return;
    }
    r0 = (u8 *)(r2->unk4 + arg0->unk4 * 0x48 * 8);
    if (r0 == 0) {
        return;
    }
    arg1->unk0 = *(u32 *)r0;
    arg1->unk4 = *(u32 *)(r0 + 4);
    arg1->unk8 = *(u32 *)(r0 + 8);
    arg1->unkC = lbl_00a051f0;
    arg1->unk10 = *(u32 *)(r0 + 0x10);
    arg1->unk14 = *(u32 *)(r0 + 0x14);
    arg1->unk18 = *(u32 *)(r0 + 0x18);
    arg1->unk1C = lbl_00a051f0;
}
