/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u32 unk8;
    u8 padC[0x10];
    u8 unk1C;
    u8 pad1D[0x25B];
    u32 unk278;
} unkStruct;

typedef struct {
    u8 pad0[0x1D0];
    u32 unk1D0;
} unkStruct2;

extern u32 *D_00000000;
extern void func_00000000();
extern void func_00000001();

void uIDCMakeUpBG_vf24(void *r0, unkStruct *r1)
{
    unkStruct2 *r5;
    u32 r2;
    u32 r1v;

    r5 = *(unkStruct2 **)r0;
    r2 = r1->unk8;
    if ((r2 << 0x14) >> 0x1c == 1)
    {
        r1->unk1C = 4;
        r1v = *(u32 *)((u8 *)D_00000000 + 0x6BB0);
        if (r1v & 0x20)
        {
            r1->unk278 = 0x3F800000;
        }
        else
        {
            r1->unk278 = 0x3F800000;
        }
        func_00000000(4);
        r1->unk8 = (r1->unk8 & ~0xF00) | 0x100;
        func_00000001(r0, r1);
        r5->unk1D0 = r5->unk1D0 & 0x1F;
    }
}
