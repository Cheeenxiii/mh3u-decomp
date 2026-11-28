/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uCnsGroup_vf30(u8 *arg0) {
    s32 temp_r0;
    s32 var_z;
    u8 *temp_r0_2;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x74))(arg0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x54));
    var_z = temp_r0 == 0;
    if (temp_r0 != 0) {
        var_z = (*(s32 *)((u8 *)(arg0) + 0x64)) == 0;
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0));
    if (!var_z) {
        (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0x60))(arg0);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0x64))(arg0);
}
