/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 allocCommand_00561c40(u8 *, s32, u32);

s32 updateStateFlags(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r0;
    u32 var_r2;
    s32 temp_r1;

    if ((*(s32 *)((u8 *)(arg0) + 0x4C)) & 0x40) {
        return 0;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x1D4)) << 0x10;
    if ((temp_r0 >> 0x18) != 0xFF) {
        var_r2 = temp_r0 >> 0x18;
    } else {
        var_r2 = 0;
    }
    temp_r1 = *(s32 *)((u8 *)(arg0) + 0x10);
    if (allocCommand_00561c40(arg0, *(s32 *)((u8 *)(temp_r1) + (((u32) ((*(s32 *)((u8 *)(arg0) + 0x1F8)) << 0x14) >> 0x14) * 8)), var_r2) != 0) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x4C)) | 8;
    } else {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x4C)) | 0x10;
    }
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = var_r0;
    (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x38));
    return 0;
}
