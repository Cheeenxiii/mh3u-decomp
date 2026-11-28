/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *clearEntry(s32);
extern s32 data_00beb6b0;

void func_003c5f78(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    s32 temp;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = clearEntry(data_00beb6b0);
    if (temp_r0 != NULL) {
        temp = *(s32 *)(arg0 + 0xD5C);
        *(s32 *)(temp_r0 + 4) = temp;
        *(s32 *)(temp_r0 + 8) = 9;
        *(s8 *)(temp_r0 + 1) = 2;
        *(s32 *)(temp_r0 + 0x204) = arg1;
        *(void **)(arg0 + 0x1400 + 0x2B4) = temp_r0;
    }
}
