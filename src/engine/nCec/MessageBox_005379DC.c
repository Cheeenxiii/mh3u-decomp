#include "types.h"

s32 func_004e6b78(s32 arg0, s32 arg1, s32 arg2);
s32 func_004e815c(u8 *arg0);
void func_00537a80(s32 arg0);
s32 func_00537fa4(u8 *arg0);
extern s32 data_00c9f394;

s32 nCec_MessageBox_setMessage(u8 *arg0_in, u8 *arg1) { u8 * arg0 = arg0_in;
    s32 sp0;
    s32 var_r0;

    if (func_004e815c(arg0 + 4) != 0) {
        if (((*(s32 *)((u8 *)(arg0) + 0x8C0)) == (*(s32 *)((u8 *)(arg1) + 0))) && ((*(s32 *)((u8 *)(arg0) + 0x8C4)) == (*(s32 *)((u8 *)(arg1) + 4)))) {
            data_00c9f394 = 0;
            goto block_7;
        }
        func_00537a80((s32) arg0);
        goto block_5;
    }
block_5:
    sp0 = func_004e6b78((s32) (arg0 + 4), (*(s32 *)((u8 *)(arg1) + 0)), (*(s32 *)((u8 *)(arg1) + 4)));
    var_r0 = func_00537fa4((u8 *) &sp0);
    if (var_r0 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x8C0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
        (*(s32 *)((u8 *)(arg0) + 0x8C4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
block_7:
        var_r0 = 1;
    }
    return var_r0;
}
