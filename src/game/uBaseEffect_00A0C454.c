#include "types.h"

u32 func_00a0c454(u8 *self) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0xF0)) & 2) >> 1;
}

u32 func_00a0c464(u8 *self) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0xF0)) & 0x10) >> 4;
}
