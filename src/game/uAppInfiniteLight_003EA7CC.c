#include "types.h"

s32 func_0025684c(s32);
s32 func_003ea3d0(u8 *);
s32 uLight_vf9(u8 *);
s32 func_00a345ec(s32);
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

void uAppInfiniteLight_vf9(u8 *arg0) {
    s32 var_r0;

    if ((func_00a345ec(data_00c42554) != 0) && (func_0025684c(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((*(s8 *)((u8 *)(arg0) + 0x184)) != var_r0) {
        func_003ea3d0(arg0);
    }
    uLight_vf9(arg0);
}
