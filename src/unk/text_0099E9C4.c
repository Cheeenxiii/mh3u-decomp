#include "types.h"

void func_0099e9c4(void **arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x1C))(arg0, var_r1);
}
