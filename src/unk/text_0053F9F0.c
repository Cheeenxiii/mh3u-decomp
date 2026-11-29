#include "types.h"

s64 func_004e587c(s32 arg0);
void func_004e5c94();
s32 func_004e989c(void);
s32 func_004e9a04(void);
s32 func_00537cf4(s32 arg0);
s32 nCec_MessageBox_setMessage(s32 arg0, s32 arg1);
extern u8 *data_00ca87d8;

void func_0053f9f0(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r5;

    if ((*(u8 *)((u8 *)(arg0) + 0x2C)) == 0) {
        return;
    }
    if ((*(u8 *)((u8 *)(data_00ca87d8) + 0x55)) != 0) {
        return;
    }
    if (func_004e9a04() != 0) {
        var_r0 = 2;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        func_00537cf4(var_r0);
        return;
    }
    if (func_004e989c() == 0) {
        var_r0 = 3;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        func_00537cf4(var_r0);
        return;
    }
    if ((s32) (func_004e587c((s32) (arg0 + 0x28)) & 0x80000000) < 0) {
        var_r0 = 1;
        func_00537cf4(var_r0);
        return;
    }
    temp_r5 = (*(void **)((u8 *)(arg0) + 0x20));
    (*(s8 *)((u8 *)(arg0) + 0x2D)) = 1;
    if (temp_r5 != NULL) {
        func_004e5c94(temp_r5 + 0x7C);
        (*(s8 *)((u8 *)(temp_r5) + 0x80)) = 1;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if ((temp_r0 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0)) {
        nCec_MessageBox_setMessage(temp_r0, (s32) (arg0 + 0x18));
    }
}
