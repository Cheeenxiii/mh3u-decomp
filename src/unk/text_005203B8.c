#include "types.h"

void func_005203b8(void)
{
}

void countNodes_005203bc(s32 arg0, s32 *arg1, u8 *arg2) {
    u8 *temp_r4;
    s32 temp_r6;

    temp_r6 = arg0;
    temp_r4 = *(void **)(arg2 + 0xC);
    while (temp_r4 != NULL) {
        if (!(*(s32 *)(temp_r4 + 0x18) & 0x20000000)) {
            *arg1 += 1;
        }
        countNodes_005203bc(temp_r6, arg1, temp_r4);
        temp_r4 = *(void **)(temp_r4 + 8);
    }
}
