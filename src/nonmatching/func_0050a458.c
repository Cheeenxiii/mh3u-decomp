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
} Struct_0050a458;

void func_0050a458(u32 r0, u32 r1, u32 r2, u32 r3)
{
    Struct_0050a458 *r4;
    u32 ip;
    u32 lr;

    __asm {
        mrc p15, #0, ip, c13, c0, #3
    }
    r4 = (Struct_0050a458 *)(ip + 0x80);
    ip = 0;
    r4->unk4 = r0;
    r4->unk8 = r2;
    r4->unkC = ip;
    r0 = ip | (r2 << 14);
    r0 = r0 | 2;
    lr = 0;
    r4->unk14 = r0;
    r4->unk18 = r1;
    r4->unk10 = r3;
    r4->unk0 = lr;
    r0 = *(volatile u32 *)0;
    __asm {
        svc #0x32
    }
    if ((r0 & 0x80000000) != 0) {
        return;
    }
    r0 = r4->unk4;
}
