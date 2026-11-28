/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd8];
    u32 flags;
    u8 pad1[0x1c];
    f32 val;
} Unk;

extern f32 func_0010b740(f32);
extern f32 func_00a46360(f32);
extern void func_004e4f9c(void *);

void func_003a65ac(u8 *r0, s32 r1, f32 s0)
{
    Unk *p;
    u8 *r6;
    f32 t;

    r6 = r0 + 0x400;
    func_0010b740(s0);
    if (*(u32 *)0 == 0)
    {
        t = s0 * *(f32 *)0;
        func_00a46360(t);
    }
    else
    {
        t = *(f32 *)0;
    }
    p = (Unk *)(r0 + ((r1 * 7) << 4));
    p->val = t;
    p->flags |= 0x80000000;
    func_004e4f9c(r6 - 0x44);
}
