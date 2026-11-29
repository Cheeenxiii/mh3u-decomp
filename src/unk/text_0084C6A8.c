#include "types.h"

extern void func_00846024(void *self, s32 a, s32 b);

s32 func_0084c6a8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0xB) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if ((arg2 != 0x1A) && (arg2 != 0x1B) && (arg2 != 0x1C)) {
        return 0;
    }
    return 1;
}

void func_0084c6d4(void *self)
{
    func_00846024(self, 4, 32);
}
