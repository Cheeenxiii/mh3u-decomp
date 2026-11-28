/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00532554(s32, s32, s32, s32, s32, s32);

void func_00526694(s32 a0, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1)
{
    if (*(s32 *)(a0 + 0x38) != 0)
    {
        func_00532554(a0, a1, a2, a3, s0, s1);
    }
}
