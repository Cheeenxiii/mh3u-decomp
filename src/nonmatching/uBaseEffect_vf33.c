/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_00000000;
extern f32 func_000884cb4(void);

void uBaseEffect_vf33(void *self)
{
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s3;
    f32 s4;

    s0 = func_000884cb4();
    s2 = *(f32 *)((u8 *)self + 0xf8);
    s3 = *(f32 *)((u8 *)self + 0x100);
    s4 = *(f32 *)((u8 *)self + 0x14);
    s1 = s2 / s0;
    s0 = s3 * s4;
    s0 = s1 * s0;
    *(f32 *)((u8 *)self + 0xfc) = s0;
}
