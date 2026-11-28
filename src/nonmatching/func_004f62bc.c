/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ef0b4(s32);
extern s32 data_00b71108;

u8 *func_004f62bc(u8 *arg0) {
    s32 temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71108;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r0 != 0) {
        func_004ef0b4(temp_r0 - 4);
    }
    return arg0;
}
