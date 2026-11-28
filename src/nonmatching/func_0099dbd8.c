/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0099dbd8(void *arg0, s32 arg1, u32 arg2)
{
    u8 *base;
    u16 temp;

    base = *(u8 **)((u8 *)arg0 + 0x14);
    base = base + arg1 * 2;
    base = base + 0x5800;
    temp = *(u16 *)(base + 0x18);
    arg2 = arg2 + temp;
    arg2 = (u16)arg2;
    *(u16 *)(base + 0x18) = arg2;
    base = *(u8 **)((u8 *)arg0 + 0x14);
    base = base + arg1 * 2;
    base = base + 0x5800;
    if (arg2 > 0x270F)
    {
        *(u16 *)(base + 0x18) = 0x270F;
    }
}
