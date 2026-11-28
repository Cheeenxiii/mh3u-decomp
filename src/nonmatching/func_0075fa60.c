/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_00858ce4(void);
extern u32 lbl_0075fa60_data;
extern f32 lbl_0075fa60_float;

void func_0075fa60(void)
{
    u8 *r0;
    u32 r2;
    f32 s0;

    r0 = func_00858ce4();
    r2 = lbl_0075fa60_data;
    s0 = lbl_0075fa60_float;
    *(u32 *)r0 = r2;
    *(f32 *)(r0 + 0x1e80 + 0xc) = s0;
    *(u32 *)(r2 + r0) = 0;
    *(u32 *)(r2 + 4 + r0) = 0;
    *(u32 *)(r2 + 8 + r0) = 0;
}
