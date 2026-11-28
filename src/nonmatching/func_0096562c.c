/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0096060c();
extern f32 func_00a46360();

void func_0096562c(s32 r0, s32 r1, s32 r2, s32 r3, f32 sp38, s32 sp3c)
{
    f32 temp;
    f32 val;
    s32 zero;
    s32 two;

    if (sp3c != 0)
    {
        if (sp38 >= 0.0f)
        {
            val = sp38;
        }
        else
        {
            val = 0.0f;
        }
        temp = func_00a46360(val * 0.5f);
        zero = 0;
        two = 2;
        func_0096060c(r0, r1, r2, r3, sp38, &temp, zero, two, 6);
    }
}
