/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0013abc0(void)
{
    u32 v;

    v = *(u32 *)((u8 *)0 + 4);
    v = (u16)v;
    if (v == 0xc) {
        return;
    }
    if (v != 0xd) {
        return;
    }
    func_00139e5c();
    func_00139a5c();
}
