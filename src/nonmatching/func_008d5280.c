/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s8 D_008d52f0[];
extern u8 D_008d52f4[];

void func_008d5280(void)
{
    s32 val;
    s32 temp;
    u8 *ptr;
    s32 temp2;

    ptr = (u8 *)D_008d52f4;
    temp = *(s32 *)(ptr + 0xd5c);
    val = (s32)((f32)temp * *(f32 *)D_008d52f0);
    val = (s32)((f32)temp * *(f32 *)D_008d52f0 + *(f32 *)(ptr + 0x14) * val);
    val = (s8)val;
    *(s8 *)(temp + 0xe77) = val;
    temp2 = *(s32 *)(ptr + 0xc00 + 0x15c);
    if (val >= 0x64)
    {
        val = 0x64;
    }
    else if (val <= -0x64)
    {
        val = -0x64;
    }
    *(s8 *)(temp2 + 0xe77) = val;
}
