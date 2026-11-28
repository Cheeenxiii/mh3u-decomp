#include "types.h"

s32 func_0052d6b8();
s32 func_0051b87c(s32, s32);

void func_00526050(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d6b8();
    }
}

void getItem_00526064(u8 *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;

    if (*(u32 *)(arg0 + 0x3D8) > arg1) {
        temp_r0 = *(s32 *)(*(s32 *)(arg0 + 0x3E4) + (arg1 * 4));
        if (temp_r0 != 0) {
            func_0051b87c(temp_r0, arg2);
        }
    }
}
