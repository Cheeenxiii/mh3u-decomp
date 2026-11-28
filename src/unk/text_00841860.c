#include "types.h"

void func_00841860(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    (*(u16 *)((u8 *)(temp_r0) + 0x7E0)) = (u16) ((*(u16 *)((u8 *)(temp_r0) + 0x7E0)) & ~arg1);
}

s32 func_00841880(s32 arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((arg0 + 0x1800)) + 0x24C));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
