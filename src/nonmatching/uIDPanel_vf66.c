/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_5358f0(void);
extern f32 lbl_00000000;

void uIDPanel_vf66(void *r0, f32 *r1)
{
    u8 *p;
    f32 s0;
    f32 s1;
    f32 s2;

    func_5358f0();
    s2 = lbl_00000000;
    p = (u8 *)r0 + 0x240;
    s0 = r1[0];
    s1 = r1[1];
    s1 = s1 + s2;
    *(s32 *)p = (s32)s0;
    *(s32 *)(p + 4) = (s32)s1;
}
