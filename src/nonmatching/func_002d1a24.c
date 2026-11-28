/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_003ae098(f32 *p, f32 a, f32 b, f32 c, f32 d);

void func_002d1a24(void *self, s32 mode, f32 x)
{
    f32 v;
    f32 *p;

    p = (f32 *)((u8 *)self + 0x44);

    if (mode == 0)
    {
        v = *(f32 *)((u8 *)self + 0x48) + x;
    }
    else
    {
        if (mode == 2)
        {
            v = *(f32 *)((u8 *)self + 0x48) * x;
        }
        else
        {
            v = x;
        }
    }

    func_003ae098(p, 1.0f, v, 1.0f, 1.0f);
}
