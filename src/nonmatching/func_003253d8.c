/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003253d8(void *self, void *other)
{
    u8 *s = (u8 *)self;
    u8 *o = (u8 *)other;

    if (*(f32 *)(s + 0xcc) == *(f32 *)(o + 0))
    {
        if (*(f32 *)(s + 0xd0) != *(f32 *)(o + 4))
        {
            *(u32 *)(s + 0xcc) = *(u32 *)(o + 0);
            *(u32 *)(s + 0xd0) = *(u32 *)(o + 4);
            *(u16 *)(s + 0x7a) = (u16)(3 | (*(u32 *)(s + 0x78) >> 16));
        }
    }
}
