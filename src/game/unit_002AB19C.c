#include "types.h"

s32 func_0025684c(s32);
s32 func_002aae5c(u8 *);
s32 func_00859ad4(u8 *);
s32 func_00a345ec(s32);
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

void func_002ab19c(u8 *arg0) {
    s32 var_r0;

    if ((func_00a345ec(data_00c42554) != 0) && (func_0025684c(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((*(s8 *)((u8 *)(arg0) + 0xF1)) != var_r0) {
        func_002aae5c(arg0);
    }
    func_00859ad4(arg0);
}
