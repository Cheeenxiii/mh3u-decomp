#include "types.h"

u32 func_00a41b74(u8 *self) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0xF0)) & 0x10) >> 4;
}
