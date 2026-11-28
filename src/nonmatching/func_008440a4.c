/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008440a4(s32 a0, s32 a1, s32 a2)
{
    u8 *p;
    s32 zero;
    f32 val;

    zero = 0;
    p = (u8 *)(a0 + 0x1800 + 0x248);
    *(u8 *)(*(u32 *)p + 0x955) = zero;
    if (a1 != 0) {
        return;
    }
    val = 0.0f;
    *(u8 *)(*(u32 *)p + 0x118) = a2;
    *(f32 *)(*(u32 *)p + 0x114) = val;
}
