#include "types.h"

u8 *func_00194c68(u8 *, u32);

u8 *func_0019a888(u8 *arg0, s32 arg1, u32 *arg2) {
    u32 temp_r5;
    u32 var_r4;
    u8 *temp_r0;

    temp_r5 = (*(u32 *)((u8 *)(arg0) + 0xF8));
    var_r4 = 0;
    while (var_r4 < temp_r5) {
        temp_r0 = func_00194c68(arg0, var_r4);
        if ((temp_r0 != NULL) && (arg1 == ((u32) ((*(s32 *)((u8 *)(temp_r0) + 0x18)) * 2) >> 0x18))) {
            if (arg2 != NULL) {
                *arg2 = var_r4;
            }
            return temp_r0;
        }
        var_r4 += 1;
    }
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    return NULL;
}
