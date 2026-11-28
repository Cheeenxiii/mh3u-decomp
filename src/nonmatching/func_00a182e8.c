/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x18];
    u32 unk18;
} UnkStruct;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    f32 unkC;
} OutStruct;

typedef struct {
    u8 pad0[0x9000];
    u8 pad1[0xC8];
    u32 unk0;
    u32 unk4;
    u32 unk8;
} BigStruct;

extern BigStruct *lbl_00a182e8_2;
extern f32 lbl_00a182e8_3;

void func_00a182e8(OutStruct *out, UnkStruct *arg1)
{
    u32 idx;
    BigStruct *base;
    f32 f;

    idx = arg1->unk18;
    f = lbl_00a182e8_3;
    idx = idx + idx * 8;
    base = lbl_00a182e8_2;
    base = (BigStruct *)((u8 *)base + (idx << 4));
    out->unk0 = *(u32 *)((u8 *)base + 0x9000);
    out->unk4 = *(u32 *)((u8 *)base + 0x9004);
    out->unk8 = *(u32 *)((u8 *)base + 0x9008);
    out->unkC = f;
}
