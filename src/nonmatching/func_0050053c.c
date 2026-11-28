/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828(void);

s32 func_0050053c(u8 *arg0, s32 arg1, s16 arg2) {
    s32 var_r0;
    u8 *temp_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r0 = *(u8 **)(arg0 + (((*(u16 *)(arg0 + 0x131A) & 1) + ((*(u16 *)(arg0 + 0x131A) & 1) * 2)) * 0x20) + (arg1 * 4) + 0x10B0);
        temp_r0[0xA2] = arg2;
        *(s32 *)temp_r0 = *(s32 *)temp_r0 | 0x10000000;
        var_r0 = 1;
    }
    return var_r0;
}
