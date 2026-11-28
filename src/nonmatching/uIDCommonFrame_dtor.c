/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_10ffc4(void *p, u32 a, u32 b);
extern void *func_5375f0(void *p);
extern u32 *func_105828(void);
extern u32 lbl_0;
extern u32 lbl_1;

void uIDCommonFrame_dtor(void *self)
{
    u32 *p;
    void *q;
    u32 *r;
    u32 v;

    *(u32 *)self = lbl_0;
    p = &lbl_1;
    *p = *p & ~0x10;
    func_10ffc4((u8 *)self + 0x290, 0x10, 0xe);
    q = func_5375f0((u8 *)self + 0x208);
    r = func_105828();
    v = *(u32 *)((u8 *)r + 0x2c);
    ((void (*)(void *, void *))v)(r, q);
}
