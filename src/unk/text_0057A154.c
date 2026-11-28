#include "types.h"

s32 compareAndSwap(u8 *, s32, s32);
s32 func_0098cd54(s32, u8 *);
extern s32 data_00ca8804;
extern s32 data_00ca8944;

void func_0057a154(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = (*(s32 *)((u8 *)(arg0) + 8));
loop_1:
    temp_r0 = compareAndSwap(arg0 + 8, var_r4, var_r4 - 1);
    if (temp_r0 != var_r4) {
        var_r4 = temp_r0;
        goto loop_1;
    }
    if (var_r4 == 1) {
        if ((s32) (*(s32 *)((u8 *)(arg0) + 4)) >= (s32) data_00ca8804) {
            func_0098cd54(data_00ca8944, arg0);
            return;
        }
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 4))(arg0);
    }
}

void func_0057a1cc(void)
{
}
