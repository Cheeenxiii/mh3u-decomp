/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uGeometry2GroupCollider_vf12(u8 *arg0, s32 arg1) {
    u32 temp_r0;
    u32 var_r4;
    void **temp_r0_2;
    u8 *var_r5;

    var_r5 = arg0;
    temp_r0 = (*(u32 *)((u8 *)((*(void **)((u8 *)(var_r5) + 0x4C))) + 0x40));
    var_r4 = 0;
    if ((s32) temp_r0 > 0) {
        do {
            temp_r0_2 = *(void ***)((*(s32 *)((u8 *)(var_r5) + 0x64)) + (var_r4 * 4));
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x30))(temp_r0_2, arg1);
            var_r4 += 1;
        } while (temp_r0 > var_r4);
    }
}
