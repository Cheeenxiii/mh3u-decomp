#include "types.h"

s32 func_0010b828(void);
s32 func_004ffdbc(u8 *arg0, u32 arg1) {
    s32 var_r0;
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = arg1;
    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        if (var_r4 >= 0x8000U) {
            var_r4 = 0x7FFF;
        }
        temp_r0 = (*(void **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0));
        (*(s16 *)((u8 *)(temp_r0) + 0x1C)) = (s16) var_r4;
        (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x20000000);
        var_r0 = 1;
    }
    return var_r0;
}
