/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32 param_1);
void func_0097e030(s32 arg0);

s32 func_0096aae4(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    s32 temp_r5;

    temp_r5 = arg1;
    temp_r4 = (u8 *)arg0 + 0x9000 + 0x9A0;
    if (*(s32 *)temp_r4 != 0) {
        func_0097e030(*(s32 *)temp_r4);
        *(s32 *)temp_r4 = 0;
    }
    *(s32 *)temp_r4 = temp_r5;
    if (temp_r5 != 0) {
        func_0097dff4(temp_r5);
    }
    return temp_r5;
}
