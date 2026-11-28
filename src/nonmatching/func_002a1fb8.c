/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_002a1390(u8 *p, s32 x);

s32 func_002a1fb8(u8 *self, s32 arg)
{
    s32 v;
    u32 mask;

    v = (s8)arg;
    self[0x265] = v;
    if (v == 0) {
        mask = 0x100000;
    } else if (v == 1) {
        mask = 0x200000;
    } else if (v == 2) {
        mask = 0x400000;
    } else {
        return 0;
    }
    *(u32 *)(self + 0x28) &= ~mask;
    func_002a1390(self, arg + 8);
    return 1;
}
