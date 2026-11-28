/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uStagePropertyScheduler_vf6(u8 *arg0) {
    s32 temp_r3;
    u32 var_r0;
    u8 *temp_r1;

    var_r0 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x30)) > 0U) {
        do {
            temp_r3 = var_r0 * 0x11;
            var_r0 += 1;
            temp_r1 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x44)) + (temp_r3 * 4);
            if ((u8) (*(s32 *)((u8 *)(temp_r1) + 4)) == 2) {
                (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0))) + 4)) = 0x10;
            }
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x30)) > var_r0);
    }
}
