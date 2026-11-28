/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_003ac43c(u8);

void nCollision_cGeometryJoint_vf16(u8 *arg0, u8 arg1) {
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0xC)) != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 8));
        if ((u8) (*(s32 *)((u8 *)(temp_r0) + 4)) == arg1) {
            (*(u8 *)((u8 *)(arg0) + 0xC)) = 1U;
            return;
        }
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 4))();
            goto block_5;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        (*(u8 *)((u8 *)(arg0) + 0xC)) = 0U;
        (*(void **)((u8 *)(arg0) + 8)) = func_003ac43c(arg1);
        (*(u8 *)((u8 *)(arg0) + 0xC)) = 1U;
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
        return;
    }
block_5:
    (*(void **)((u8 *)(arg0) + 8)) = NULL;
    (*(u8 *)((u8 *)(arg0) + 0xC)) = 0U;
    (*(void **)((u8 *)(arg0) + 8)) = func_003ac43c(arg1);
    (*(u8 *)((u8 *)(arg0) + 0xC)) = 1U;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
}
