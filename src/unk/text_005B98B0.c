#include "types.h"

extern s32 data_00c43360;

u16 func_005b98b0(s32 arg0, s32 arg1) {
    return (*(u16 *)((u8 *)((arg0 + (arg1 * 0x12))) + 0x36));
}

s32 func_005b98c0(void) {
    return (*(s32 *)((u8 *)((data_00c43360 + 0x7800)) + 0xA8));
}

void func_005b98dc(s32 arg0, s32 arg1) {
    (*(s32 *)((u8 *)((data_00c43360 + 0x7800)) + 0xA8)) = arg1;
}
