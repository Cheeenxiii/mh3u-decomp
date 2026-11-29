#include "types.h"

extern void func_008ed680();

void func_002c1e0c(u8 *self, s8 arg1) {
    (*(s8 *)((u8 *)((self + 0x2400)) + 0x2A4)) = arg1;
}

void func_002c1e1c(void)
{
    func_008ed680();
}
