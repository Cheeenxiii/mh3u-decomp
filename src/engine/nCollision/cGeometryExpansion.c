#include "types.h"

s32 nCollision_cGeometry_vf11(u8 *, u8 *);
extern s32 nCollision_cGeometryExpansion_DTI;

void nCollision_cGeometryExpansion_vf11(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x14))(arg1);
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) != (*(s32 *)((u8 *)(&nCollision_cGeometryExpansion_DTI) + 4))) {
        var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
        if (var_r0 != NULL) {
loop_2:
            if ((*(s32 *)((u8 *)(var_r0) + 4)) != (*(s32 *)((u8 *)(&nCollision_cGeometryExpansion_DTI) + 4))) {
                var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                if (var_r0 == NULL) {

                } else {
                    goto loop_2;
                }
            } else {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                nCollision_cGeometry_vf11(arg0, arg1);
                (*(s32 *)((u8 *)(arg0) + 0x30)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x30));
                (*(s32 *)((u8 *)(arg0) + 0x34)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x34));
                (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x38));
            }
        }
    } else {
        nCollision_cGeometry_vf11(arg0, arg1);
        (*(s32 *)((u8 *)(arg0) + 0x30)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x30));
        (*(s32 *)((u8 *)(arg0) + 0x34)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x34));
        (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x38));
    }
}

void func_0014816c(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 4)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x38))(arg0);
    }
}
