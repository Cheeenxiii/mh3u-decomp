#include "types.h"

void func_00501c74(u8 *arg0, s32 arg1) {
    (*(u16 *)((u8 *)(arg0) + 0x1E)) = (u16) ((arg1 & 3) | ((*(u16 *)((u8 *)(arg0) + 0x1E)) & ~3));
}
