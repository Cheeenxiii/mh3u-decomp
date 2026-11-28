/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1c;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2c;
    u8 unk30;
} S;

extern void func_004f5dd4(u32 *out);

void func_004f6828(S *r4, u32 r1, u32 r2)
{
    u32 tmp[2];
    u32 *p;

    r4->unk0 = 0x004f6a00;
    r4->unk10 = 0;
    r4->unk1c = r1;
    r4->unk8 = r2;
    p = &r4->unk10;
    func_004f5dd4(tmp);
    *p = tmp[0];
    p[1] = tmp[1];
    r4->unk20 = 0x3e8;
    r4->unk18 = 0;
    r4->unk4 = 1;
    r4->unk2c = 8;
    r4->unk28 = 0;
    r4->unk30 = 0;
}
