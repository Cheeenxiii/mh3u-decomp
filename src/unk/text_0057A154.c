#include "types.h"
#include "ptr.h"

s32 compareAndSwap(u8 *, s32, s32);
s32 func_0098cd54(s32, u8 *);
extern s32 data_00ca8804;
extern s32 data_00ca8944;

typedef s32 VFn1(u8 *);
void nDraw_Resource_release(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = LD(s32, arg0, 8);
loop_1:
    temp_r0 = compareAndSwap(arg0 + 8, var_r4, var_r4 - 1);
    if (temp_r0 != var_r4) {
        var_r4 = temp_r0;
        goto loop_1;
    }
    if (var_r4 == 1) {
        if ((s32) (LD(s32, arg0, 4)) >= (s32) data_00ca8804) {
            func_0098cd54(data_00ca8944, arg0);
            return;
        }
        VCALL(arg0, 0x1, VFn1)(arg0);
    }
}

void func_0057a1cc(void)
{
}
