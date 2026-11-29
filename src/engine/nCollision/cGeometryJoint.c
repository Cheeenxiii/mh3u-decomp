#include "types.h"
#include "ptr.h"

s32 nCollision_cGeometryJoint_updateGeometryAABB(u8 *);

typedef s32 VFnE(u8 *);
s32 nCollision_cGeometryJoint_vf8(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;

    if (LD(u8, arg0, 4) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (LD(s32, arg0, 8) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    temp_r0 = var_r0 | var_r1;
    if (temp_r0 == 0) {
        nCollision_cGeometryJoint_updateGeometryAABB(arg0);
        return VCALL(arg0, 0xE, VFnE)(arg0);
    }
    return temp_r0;
}
