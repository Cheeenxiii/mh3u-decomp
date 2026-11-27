#include "types.h"

s32 func_0010ad38(s32, s32, s32);
s32 func_0010b828(void);

s32 func_005005d0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *temp_r5;
    s32 var_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r5 = (*(s32 **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        func_0010ad38((*(s32 *)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 0x60) + (arg1 * 4))) + 0x1230)), arg2, 0x20);
        var_r0 = *temp_r5 | 4;
        *temp_r5 = var_r0;
        var_r0 = 1;
    }
    return var_r0;
}
