#include "types.h"

s32 func_0010959c();
s32 func_004e57cc(u8 *, s32);

void func_00ac265c(u8 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
    if (func_004e57cc(arg0, ((u32) (arg1 + 0xF00 + 0xFF) >> 0xC) << 0xC) == 0) {
        func_0010959c();
    }
}
