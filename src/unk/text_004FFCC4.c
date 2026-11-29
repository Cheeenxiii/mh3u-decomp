#include "types.h"

s32 func_0010b828(void);
s32 func_004ffcc4(u8 *arg0, s32 arg1, f32 farg0) {
    s32 var_r0;
    u8 *temp_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r0 = (*(void **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        (*(f32 *)((u8 *)(temp_r0) + 0x34)) = farg0;
        (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x40000);
        var_r0 = 1;
    }
    return var_r0;
}
