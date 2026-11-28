/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_003e5248(void *);
extern void func_00237908(void *, f32);

void func_003e4abc(void *r0, s32 r1, f32 s0)
{
    u32 *p;
    if (r1 != 0) {
        *(f32 *)((u8 *)r0 + 0xdc) = s0;
        func_003e5248(r0);
        func_00237908((void *)r1, 0.0f);
        p = (u32 *)r0;
        p[0x1c] |= 2;
    }
}
