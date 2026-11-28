#include "types.h"

s32 func_0032af44(s32, s32);
s32 func_0032b068(s32, s32);

void func_00231f34(u8 *arg0) {
    s32 var_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x28)) == 0) {
        var_r0 = func_0032b068(0x14, 0x10);
        if (var_r0 != 0) {
            var_r0 = func_0032af44(var_r0, (*(s32 *)((u8 *)(arg0) + 0x2C)));
        }
        (*(s32 *)((u8 *)(arg0) + 0x28)) = var_r0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 2;
}
