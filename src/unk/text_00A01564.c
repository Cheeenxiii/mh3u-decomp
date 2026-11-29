#include "types.h"

u32 func_00a01564(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x68)) & 0x10) >> 4;
}

u32 func_00a01574(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x70)) >> 0x10;
}
