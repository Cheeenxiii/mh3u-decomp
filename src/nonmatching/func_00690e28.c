/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00690e28_helper1(void);
extern s32 func_00690e28_helper2(void *p, s32 a, s32 b);
extern void func_00690e28_helper3(void *p);
extern void func_00690e28_helper4(void *p);

void func_00690e28(void *r0, void *r1, s32 r2)
{
    u8 *p;
    u32 *q;

    if (r2 == 1)
    {
        func_00690e28_helper1();
    }

    q = (u32 *)((u8 *)r0 + 0x1A48);
    p = (u8 *)*q;

    if (p[5] == 0)
    {
        p[5] = 1;
        func_00690e28_helper3(r0);
        return;
    }

    if (p[5] != 1)
    {
        return;
    }

    if (func_00690e28_helper2(r0, 0, 0x40) == 0)
    {
        return;
    }

    func_00690e28_helper4(r0);
}
