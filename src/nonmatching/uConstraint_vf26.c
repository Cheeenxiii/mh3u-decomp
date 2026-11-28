/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 rConstraint_DTI;

void uConstraint_vf26(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    if (arg1 == NULL) {
        return;
    }
    temp_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x14))(arg1);
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) != (*(s32 *)((u8 *)(&rConstraint_DTI) + 4))) {
        var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
        if (var_r0 != NULL) {
loop_4:
            if ((*(s32 *)((u8 *)(var_r0) + 4)) != (*(s32 *)((u8 *)(&rConstraint_DTI) + 4))) {
                var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                if (var_r0 == NULL) {

                } else {
                    goto loop_4;
                }
            } else {
                goto block_7;
            }
        }
    } else {
block_7:
        if (arg1 != NULL) {
            (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x64));
            (*(s32 *)((u8 *)(arg0) + 0x48)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x60));
        }
    }
}
