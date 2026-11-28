/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d8c560;

void func_00ac1cb0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 != 0x400) {
        temp_r0 = (arg0 - 0x400) - 1;
        if (temp_r0 != 1) {
            if (temp_r0 == 0) {
                (*(s32 *)((u8 *)(&data_00d8c560) + 0x160)) = arg1;
            }
        } else {
            (*(s32 *)((u8 *)(&data_00d8c560) + 0x15C)) = arg1;
            (*(s32 *)((u8 *)(&data_00d8c560) + 0x160)) = arg1;
        }
    } else {
        (*(s32 *)((u8 *)(&data_00d8c560) + 0x15C)) = arg1;
    }
}
