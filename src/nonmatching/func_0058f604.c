/* Not matching yet: equivalent code, a few instructions differ. */
/* name: convertChars */
#include "types.h"

void func_0058f604(u16 *arg1, u16 *arg2, s32 arg3) {
    u16 temp_r0;

    while (arg3 > 0) {
        temp_r0 = *arg2;
        *arg1 = temp_r0;
        if ((u32) (*arg2 - 0x61) <= 0x19U) {
            *arg1 = temp_r0 - 0x20;
        }
        if ((u32) ((*arg2 - 0xFF00) - 0x21) <= 0x19U) {
            *arg1 += 0x120;
        }
        if ((u32) ((*arg2 - 0xFF00) - 0x41) <= 0x19U) {
            *arg1 -= 0xFF00;
        }
        arg3 -= 1;
        arg2 += 1;
        arg1 += 1;
    }
}
