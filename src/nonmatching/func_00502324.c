/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 D_00000000;
extern s32 D_00000004;
extern s32 D_00000008;

extern s32 strlen_00105564(s32);
extern s32 func_00109be8(s32 *, s32, s32, s32);

void func_00502324(s32 *arg0, s32 arg1)
{
    s32 sp;
    s32 r0;
    s32 r1;

    sp = 0;
    r0 = strlen_00105564(arg1);
    r1 = D_00000000;
    if (r1 <= 0)
    {
        r0 = D_00000004;
    }
    else if (r0 > 8)
    {
        r0 = D_00000008;
    }
    r1 = func_00109be8(&sp, arg1, r0, 0);
    if (r1 != 0)
    {
        *arg0 = sp;
    }
}
