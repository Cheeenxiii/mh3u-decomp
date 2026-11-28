#include "types.h"

s32 func_00948640();
s32 func_00948750(s32, s32);

void func_009722ac(u8 *arg0) {
    s32 var_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x64)) == 0) {
        var_r0 = func_00948750(0x3F8, 0x10);
        if (var_r0 != 0) {
            var_r0 = func_00948640();
        }
        (*(s32 *)((u8 *)(arg0) + 0x64)) = var_r0;
    }
}
