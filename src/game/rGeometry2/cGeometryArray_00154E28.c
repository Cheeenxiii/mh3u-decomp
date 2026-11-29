#include "types.h"
#include "ptr.h"

s32 nCollision_cCollisionNode_dtor_0014230c(u8 *);
extern s32 data_00b6b6cc;

typedef s32 VFn1(void *);
void rGeometry2_cGeometryArray_dtor_00154e28(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x50);
    LDP(s32, arg0, 0) = &data_00b6b6cc;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x50) = NULL;
    }
    nCollision_cCollisionNode_dtor_0014230c(arg0);
}
