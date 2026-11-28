/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000858ce4(void *);
extern void func_00010560c(void *, s32);
extern u32 lbl_006c1e6c;
extern u32 lbl_006c1e70;
extern u32 lbl_006c1e74;

void func_006c1e0c(void)
{
    u8 *p;
    u32 *q;

    func_000858ce4(0);
    p = (u8 *)0;
    *(u32 *)0 = lbl_006c1e6c;
    *(f32 *)(p + 0x1e8c) = *(f32 *)&lbl_006c1e70;
    *(f32 *)(p + 0x1e70 + 0x44) = *(f32 *)&lbl_006c1e70;
    *(f32 *)(p + 0x1e70 + 0x54) = *(f32 *)&lbl_006c1e70;
    q = (u32 *)lbl_006c1e74;
    *q = 0;
    *(u8 *)((u8 *)q + 4) = 0;
    func_00010560c(p + 0x1e70, 0x68);
    func_00010560c(p + 0x1ed8, 0x90);
}
