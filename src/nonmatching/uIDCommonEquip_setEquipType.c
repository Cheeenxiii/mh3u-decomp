/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0034f234(s32, s32);
extern void func_003555cc(void *);

void uIDCommonEquip_setEquipType(void *r4, s32 r5)
{
    u32 r0;

    func_0034f234(1, 1);
    r0 = *(u32 *)((u8 *)r4 + 4);
    r0 = r0 & ~0x3000000;
    r0 = r0 & ~0xff0000;
    r0 = r0 | 0x10000;
    *(u32 *)((u8 *)r4 + 4) = r0;
    *(u32 *)((u8 *)r4 + 0x220) = r5;
    func_003555cc(r4);
}
