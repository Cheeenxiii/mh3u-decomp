/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32 param_1);
void func_0097e030(s32 arg0);

s32 func_00965e48(s32 arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x9800;
    if ((*(s32 *)((u8 *)(temp_r4) + 0x19C)) != 0) {
        func_0097e030(arg0);
        (*(s32 *)((u8 *)(temp_r4) + 0x19C)) = 0;
    }
    (*(s32 *)((u8 *)(temp_r4) + 0x19C)) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg0);
    }
    return arg1;
}
