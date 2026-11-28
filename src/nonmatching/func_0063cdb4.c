/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0009db140(u32 size, u32 align);
extern void *func_0009db0e0(void *ptr);
extern void func_0009dab04(void *dst, void *src, u32 size);
extern void insertNode_005a16fc(void *a, u32 b, void *c);

extern u32 lbl_00000000;

void func_0063cdb4(void *r1, u32 r2)
{
    void *r4;
    u32 r0;
    u32 r1b;

    r4 = func_0009db140(0x430, 0x10);
    if (r4 != 0)
    {
        r4 = func_0009db0e0(r4);
    }
    func_0009dab04(r4, r1, r2);
    r0 = 0;
    r1b = r0;
    insertNode_005a16fc((void *)lbl_00000000, 0xb, r4);
}
