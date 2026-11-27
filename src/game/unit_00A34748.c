#include "types.h"

u8 *func_00a34748(u8 *arg0, s32 arg1, s32 arg2) {
    return arg0 + ((*(u8 *)((u8 *)(arg0) + 0xEE)) * 0x240) + (arg1 << 6) + (arg2 * 0x10) + 0x168;
}
