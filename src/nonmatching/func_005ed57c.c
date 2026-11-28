/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_005ed57c_0;
extern void func_005ed57c_1();

void func_005ed57c(void)
{
    u32 *p;
    u32 v;

    p = func_005ed57c_0;
    p = (u32 *)p[0];
    v = p[0x34 / 4];
    v = (u16)v;
    func_005ed57c_1(v, 4, 8);
}
