/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateField */
s32 func_00458a94(u8 *arg0, s32 arg3, u8 *arg4, u8 *arg5) {
    s32 (*var_r5)(s32, u8 *);
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r5;

    temp_r0 = (*(s32 *)((u8 *)(arg5) + 0));
    temp_r5 = (u8 *)((*(s32 *)((u8 *)(arg0) + 0x6C)) + (arg3 * 0x58) + 0x20 + ((*(s32 *)((u8 *)(arg5) + 4)) * 8) + ((*(s32 *)((u8 *)(arg5) + 8)) * 4));
    if ((*(s32 *)((u8 *)(temp_r5) + 0x1C)) == temp_r0) {
        return 0;
    }
    (*(s32 *)((u8 *)(temp_r5) + 0x1C)) = temp_r0;
    temp_r0_2 = (*(s32 *)((u8 *)(arg4) + 8));
    if (!(temp_r0_2 & 1)) {
        var_r5 = (*(s32 (**)(s32, u8 *))((u8 *)(arg4) + 4));
    } else {
        var_r5 = *(s32 (**)(s32, u8 *))(((s32 *)((*(s32 *)((u8 *)(arg4) + 0)) + (temp_r0_2 >> 1))) + (*(s32 *)((u8 *)(arg4) + 4)));
    }
    return var_r5((*(s32 *)((u8 *)(arg4) + 0xC)), arg5);
}
