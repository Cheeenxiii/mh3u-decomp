#include "types.h"

s32 findEntryById_0054c6fc(s32);
u8 * findNode(u8 *arg0, u8 *arg1);
extern u8 data_00b3badc;
extern u8 data_00d60c60;

void func_003a90ec(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = findEntryById_0054c6fc(arg1);
}

void func_003a9104(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    u8 *var_r0;

    temp_r0 = *arg1;
    if (temp_r0 != 0) {
        var_r0 = (u8 *) (temp_r0 + 8);
    } else {
        var_r0 = &data_00b3badc;
    }
    (*(u8 **)((u8 *)(arg0) + 4)) = findNode(var_r0, &data_00d60c60);
}
