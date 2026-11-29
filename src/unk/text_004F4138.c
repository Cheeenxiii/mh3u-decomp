#include "types.h"

void func_004ee944(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00b4c620;

s32 func_004f4138(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;
    u8 *temp_r0;

    if (arg2 >= 0xCU) {
        func_004ee944((s32) &data_00b4c620, 0x38, -0x1FFFFFFD, 0);
        var_r0 = 0;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r0 = (u8 *) (arg0 + (arg2 * 4));
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) == 0) {
        (*(s32 *)((u8 *)(temp_r0) + 4)) = arg1;
        var_r0 = 1;
        return var_r0;
    }
    func_004ee944((s32) &data_00b4c620, 0x3D, -0x1FFFFFF1, 0);
    return 0;
}
