/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 lock_0010b740();
s32 signal(s32);

void func_0087439c(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r5;

    temp_r5 = arg1;
    temp_r6 = lock_0010b740();
    if (*(u8 *)(arg0 + 0xF89) != 0) {
        signal(temp_r6);
        return;
    }
    rGUI_zeroMemory(arg0 + 0x14, 0xED8);
    if (*(u8 *)(arg0 + 0xFA3) != 0) {
        *(s32 *)(arg0 + 8) = 0x100;
    } else {
        *(s32 *)(arg0 + 8) = 0;
    }
    *(u8 *)(arg0 + 0xF89) = 1;
    *(s32 *)(arg0 + 0xC) = temp_r5;
    signal(temp_r6);
    if (*(s32 *)(arg0 + 4) != 0) {
        ((void (*)(void))*(s32 *)(arg0 + 4))();
    }
}
