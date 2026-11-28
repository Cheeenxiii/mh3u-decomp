/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00a396d8(void);
extern void func_002cfc30_helper(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void func_002cfc30(s32 a, s32 b, s32 c, s32 d)
{
    s32 sp8;
    s32 sp10;
    s32 sp14;
    s32 sp18;

    if (a == 0)
        return;

    if (func_00a396d8() == 0)
        return;

    sp8 = 0;
    sp14 = c;
    sp18 = d;
    func_002cfc30_helper(&sp10, 7, b, sp14, sp18, sp8, 0);
}
