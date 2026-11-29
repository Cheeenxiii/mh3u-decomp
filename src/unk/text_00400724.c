#include "types.h"

s32 func_004046a4(s32 arg0, s32 arg1, u8 *arg2);
s32 func_00404b50(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_004054a0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 func_00407368(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_00409efc(s32 arg0, s32 arg1, u8 *arg2);
s32 func_0040afac(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_0040b4ac(s32 arg0, s32 arg1, s32 arg2);
s32 func_0040d700(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_0040dc34(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_0040ea90(s32 arg0, s32 arg1, s32 arg2);
s32 func_0041108c(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
void moveEntry(u8 *arg0, s32 arg1);
s32 updateMove_00409d34(s32 arg0, s32 arg1, u8 *arg2);
s32 execAction(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 temp_r0;
    u32 temp_r0_2;

    moveEntry(arg1, (s32) ((u32) (*(u32 *)((u8 *)(arg0) + 0xD4)) >> 0x10));
    temp_r0 = (*(s32 *)((u8 *)(arg2) + 0x10));
    if (!(3 & ~temp_r0)) {
        return 0;
    }
    if (temp_r0 & 3) {
        temp_r0_2 = (u32) ((*(s32 *)((u8 *)(arg0) + 0x3C)) << 8) >> 0x1C;
        switch (temp_r0_2) {
        default:
            /* Duplicate return node #30. Try simplifying control flow for better match */
            return 1;
        case 0:
            return func_004054a0((s32) arg0, arg1, (s32) arg2, 0);
        case 1:
            return func_004046a4((s32) arg0, (s32) arg1, arg2);
        case 2:
            return func_00404b50((s32) arg0, (s32) arg1, arg2, 1);
        case 3:
            return func_0040dc34((s32) arg0, (s32) arg1, arg2, 0);
        case 4:
            return func_0040d700((s32) arg0, (s32) arg1, arg2, 0);
        case 5:
            return func_0041108c((s32) arg0, (s32) arg1, arg2, 0);
        case 6:
            return func_0040afac((s32) arg0, (s32) arg1, arg2, 0);
        case 9:
            return updateMove_00409d34((s32) arg0, (s32) arg1, arg2);
        case 10:
            return func_00409efc((s32) arg0, (s32) arg1, arg2);
        case 7:
            return func_00407368((s32) arg0, (s32) arg1, arg2, 0);
        case 8:
            return func_0040ea90((s32) arg0, (s32) arg1, (s32) arg2);
        case 11:
            return func_0040b4ac((s32) arg0, (s32) arg1, (s32) arg2);
        }
    } else {
        return 1;
    }
}
