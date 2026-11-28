/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_003d5b44(void *);
extern void func_003d99a0(void *);

void func_003d7224(void *r4, s32 r1, s32 r2)
{
    u32 *p;
    u32 v;
    u32 t;

    p = (u32 *)((*(u32 **)0x0) + 0x18);
    p = (u32 *)((u8 *)p + r1 * 4);

    if (r1 >= 2) {
        return;
    }

    t = (r2 != 0 ? 0xff : 0);
    v = *(u32 *)((u8 *)p + 0x73e8);
    v = t | (v & ~0xff);
    *(u32 *)((u8 *)p + 0x73e8) = v;

    func_003d99a0(r4);
    func_003d5b44(r4);
}
