/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(u8 *, s32);
s32 func_0010b740();
s32 func_004e4f9c(s32);
s32 func_004e989c();

void func_00874244(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r0;
    u8 *temp_r3;

    temp_r3 = arg0 + 0xC00 + 0x3A4;
    temp_r5 = func_0010b740();
    if ((*(u8 *)(arg0 + 0xF89) != 0) || (func_004e989c() != 0)) {
        func_004e4f9c((s32)temp_r3);
        return;
    }
    func_0010560c(arg0 + 0x14, 0xED8);
    *(s32 *)(arg0 + 8) = (*(u8 *)(arg0 + 0xFA3) != 0) ? (s32)(arg0 + 0x14) : 2;
    *(s32 *)(arg0 + 0xC) = 0;
    *(u8 *)(arg0 + 0xF89) = 1;
    temp_r0 = func_004e4f9c(temp_r5);
    if (*(s32 *)(arg0 + 4) != 0) {
        (*(void (*)(s32)) * (s32 *)(arg0 + 4))(temp_r0);
    }
}
