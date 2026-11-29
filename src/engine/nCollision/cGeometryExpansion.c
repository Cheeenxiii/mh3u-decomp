#include "types.h"
#include "ptr.h"

s32 nCollision_cGeometry_vf11(u8 *, u8 *);
extern s32 nCollision_cGeometryExpansion_DTI;

typedef u8 *VFn5(u8 *);
void nCollision_cGeometryExpansion_vf11(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = VCALL(arg1, 0x5, VFn5)(arg1);
    if (LD(s32, temp_r0, 4) != LD(s32, &nCollision_cGeometryExpansion_DTI, 4)) {
        var_r0 = LDP(void, temp_r0, 0x10);
        if (var_r0 != NULL) {
loop_2:
            if (LD(s32, var_r0, 4) != LD(s32, &nCollision_cGeometryExpansion_DTI, 4)) {
                var_r0 = LDP(void, var_r0, 0x10);
                if (var_r0 == NULL) {

                } else {
                    goto loop_2;
                }
            } else {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                nCollision_cGeometry_vf11(arg0, arg1);
                LD(s32, arg0, 0x30) = (s32) (LD(s32, arg1, 0x30));
                LD(s32, arg0, 0x34) = (s32) (LD(s32, arg1, 0x34));
                LD(s32, arg0, 0x38) = (s32) (LD(s32, arg1, 0x38));
            }
        }
    } else {
        nCollision_cGeometry_vf11(arg0, arg1);
        LD(s32, arg0, 0x30) = (s32) (LD(s32, arg1, 0x30));
        LD(s32, arg0, 0x34) = (s32) (LD(s32, arg1, 0x34));
        LD(s32, arg0, 0x38) = (s32) (LD(s32, arg1, 0x38));
    }
}

typedef s32 VFnE(u8 *);
void func_0014816c(u8 *arg0) {
    if (LD(u8, arg0, 4) != 0) {
        VCALL(arg0, 0xE, VFnE)(arg0);
    }
}
