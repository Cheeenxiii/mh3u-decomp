/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uCnsGroup_cGroup_vf6(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0xC)) > 0U) {
        do {
            temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x14)) + (var_r4 * 0x70);
            (*(s32 (**)(u8 *, s32))((u8 *)(*(u32 *)temp_r0) + 0x58))(temp_r0, arg1);
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0xC)) > var_r4);
    }
}
