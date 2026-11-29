#include "types.h"

extern s32 data_00b6d400;

s32 func_0029f0b8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x4)) + 0x8;
}

void func_0029f0c4(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6d400;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
}
