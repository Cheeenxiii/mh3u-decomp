/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm029_vf46(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0x1C00;
    if ((*(s32 *)((u8 *)(temp_r5) + 0x284)) != 0) {
        func_0097e030(arg0);
        (*(s32 *)((u8 *)(temp_r5) + 0x284)) = 0;
    }
    temp_r4 = (u8 *)arg0 + 0x1C00;
    if ((*(s32 *)((u8 *)(temp_r4) + 0x288)) != 0) {
        func_0097e030(arg0);
        (*(s32 *)((u8 *)(temp_r4) + 0x288)) = 0;
    }
}
