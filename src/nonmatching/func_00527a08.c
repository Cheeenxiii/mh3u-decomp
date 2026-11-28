/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c40728;

void func_00527a08(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;
    u8 *var_r0;

    temp_r3 = data_00c40728 + 0x14;
    if ((temp_r3 != NULL) && ((*(u8 *)((u8 *)(temp_r3) + 0x18)) == 0)) {
        (*(s32 *)((u8 *)(temp_r3) + 0x2C4)) = arg1;
        (*(s8 *)((u8 *)(temp_r3) + 0x1E)) = 0x21;
        var_r0 = (*(u8 **)((u8 *)(arg0) + 0x28));
        if (var_r0 != NULL) {
            var_r0 = (*(u8 **)((u8 *)(var_r0) + 0x58));
        }
        if (var_r0 != NULL) {
            (*(s32 *)((u8 *)(var_r0) + 0x15C)) = arg2;
        }
    }
}
