#include "types.h"

u32 func_00a0eec0(u8 *self) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0x70)) & 0x400000) >> 0x16;
}
