#include "types.h"

s32 func_0056cf08(s32, s32, s32, s32);
s32 func_0056d048(s32, s32);

s32 func_00560efc(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0xF0));
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x38)) - temp_r0_2;
    (*(s32 *)((u8 *)(arg0) + 0x38)) = temp_r0_2;
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r0 = func_0056d048(0x1AC, 0x10);
    if (temp_r0 != 0) {
        return func_0056cf08(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x34)) + ((*(s32 *)((u8 *)((arg0 + 0x34)) + 0xBC)) * 8), temp_r5, arg1);
    }
    return temp_r0;
}
