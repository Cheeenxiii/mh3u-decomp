#include "types.h"

s32 func_0010b828(void);
s32 func_0050053c(u8 *arg0, s32 arg1, s16 arg2_in) { s16 arg2 = arg2_in;
    s32 var_r0;
    u8 *temp_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r0 = (*(void **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        (*(s16 *)((u8 *)(temp_r0) + 0xA2)) = arg2;
        (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x10000000);
        var_r0 = 1;
    }
    return var_r0;
}
