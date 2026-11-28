/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcLog2_00a45f30(void);

void func_00a179a8(void)
{
    s32 temp;
    f32 val;

    temp = 0;
    val = *(f32 *)((u8 *)&temp + 0xf8 + (temp << 4));
    if (val > 0.0f)
    {
        calcLog2_00a45f30();
        val *= 0.5f;
    }
}
