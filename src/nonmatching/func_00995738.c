/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0105684(void);

void func_00995738(void)
{
    u32 *p;
    u32 a;
    u32 b;

    p = (u32 *)((u8 *)0 + 8);
    a = p[0];
    b = p[1];

    if (a == 0)
        return;
    if (b == 0)
        return;

    if (a == 1)
        return;

    func_0105684();
}
