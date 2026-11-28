/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0x2c33f0(void *);
extern void func_0x564f2c(void *);
extern f32 lbl_0x2c35c8;

void uShadowLight_vf6(void *r0)
{
    u32 *p = (u32 *)r0;
    if (p[0x118 / 4] == 1) {
        *(f32 *)((u8 *)r0 + 0x3c) = lbl_0x2c35c8;
        *(f32 *)((u8 *)r0 + 0x40) = lbl_0x2c35c8;
        func_0x2c33f0(r0);
        func_0x564f2c(r0);
    }
}
