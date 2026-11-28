/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001c04c0(s32 a, s32 b, s32 c, s32 d);

void func_001bbcdc(s32 a, s32 b, s32 c, s32 d, f32 e)
{
    func_001c04c0(a, b, c, d);
    *(s32 *)(*(u8 **)(a + 0x120) + 0x6c) = b;
    *(f32 *)(*(u8 **)(a + 0xa0) + 0x24) = (f32)e;
}
