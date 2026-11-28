/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm023_vf46(s32 arg0) {
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0x1000;
    temp_r5 += 0xE90;
    if (*(s32 *)temp_r5 != 0) {
        func_0097e030(arg0);
        *(s32 *)temp_r5 = 0;
    }
    temp_r5 = (u8 *)arg0 + 0x1C00;
    if (*(s32 *)(temp_r5 + 0x294) != 0) {
        func_0097e030(arg0);
        *(s32 *)(temp_r5 + 0x294) = 0;
    }
    temp_r5 += 0x298;
    if (*(s32 *)temp_r5 != 0) {
        func_0097e030(arg0);
        *(s32 *)temp_r5 = 0;
    }
}
