/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
} Struct_0013a0c0;

void func_0013a0c0(Struct_0013a0c0 *arg0, u16 arg1)
{
    u32 r2;
    u32 r3;
    u32 ip;

    r2 = arg0->unk4;
    if ((r2 & 0x800000) == 0)
    {
        r2 = arg0->unkC;
        r3 = arg0->unk2C;
        r3 = r2 + (r3 << 1);
        *(u16 *)r3 = arg1;
        return;
    }

    if ((r2 & 0x200000) == 0)
    {
        r2 = arg0->unk20;
        ip = arg0->unk8;
        r3 = arg0->unk1C;
        if ((r2 & 1) == 0)
        {
            r2 = arg0->unk1C;
            r3 = arg0->unk20;
        }
        else
        {
            ip += r2 >> 1;
            r2 = *(u32 *)ip;
            r3 = *(u32 *)(r2 + r3);
            r2 = arg0->unk2C;
        }
    }
    else
    {
        r2 = arg0->unk1C;
        r3 = arg0->unk20;
        if ((r3 & 1) == 0)
        {
            r3 = arg0->unk20;
        }
        else
        {
            r2 += r3 >> 1;
            r3 = *(u32 *)r2;
            r2 = *(u32 *)(r3 + r2);
        }
    }

    *(u16 *)(r2 + (r3 << 1)) = arg1;
}
