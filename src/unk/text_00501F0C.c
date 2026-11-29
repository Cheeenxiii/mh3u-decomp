#include "types.h"

void func_00501f0c(u8 *arg0, s32 arg1) {
    (*(u16 *)((u8 *)(arg0) + 0x1E)) = (u16) (((*(u16 *)((u8 *)(arg0) + 0x1E)) & ~0x10) | (arg1 * 0x10));
}
