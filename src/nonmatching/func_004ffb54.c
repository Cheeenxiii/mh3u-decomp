/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828();

s32 func_004ffb54(u8 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    s32 var_r0;
    u8 *temp_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r0 = (*(void **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        (*(s8 *)((u8 *)(temp_r0) + 0x38)) = arg2;
        if (arg2 == 0) {
            (*(s8 *)((u8 *)((temp_r0 + 4)) + 0x35)) = arg3;
        }
        (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x20000);
        var_r0 = 1;
    }
    return var_r0;
}
