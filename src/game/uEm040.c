#include "types.h"

void func_007a2768(u8 *self, u8 *arg1, s8 *arg2) {
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xA)) & 1) && (*arg1 == 0xB)) {
        *arg1 = 0;
        *arg2 = 0;
    }
}
