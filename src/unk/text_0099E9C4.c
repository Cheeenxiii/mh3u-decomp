#include "types.h"
#include "ptr.h"

typedef s32 VFn7(void **, s32);
void func_0099e9c4(void **arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    VCALL(arg0, 0x7, VFn7)(arg0, var_r1);
}
