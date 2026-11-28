/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00537928(u8 *, s32);

void func_0093b55c(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if ((*(u8 *)((u8 *)(arg0) + 4)) == 0) {
        return;
    }
    switch (var_r1) {
    case 1:
        (*(s32 *)((u8 *)(arg0) + 0x12D0)) = 3;
        var_r1 = 1;
        /* fallthrough */
    case 0:
        func_00537928(arg0, var_r1);
        return;
    }
}
