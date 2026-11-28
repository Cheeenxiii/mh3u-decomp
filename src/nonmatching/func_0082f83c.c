/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00001a48[];

int func_0082f83c(void)
{
    f32 s0;
    f32 s1;

    s1 = *(f32 *)0x00000000;
    s0 = *(f32 *)(*(u32 *)(data_00001a48 + 0x1800 + 0x248) + 0x800 + 0x230);
    if (s0 > s1)
        return 1;
    return 0;
}
