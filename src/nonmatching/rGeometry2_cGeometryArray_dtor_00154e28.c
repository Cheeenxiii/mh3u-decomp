/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nCollision_cCollisionNode_dtor_0014230c(u8 *);
extern s32 data_00b6b6cc;

void rGeometry2_cGeometryArray_dtor_00154e28(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x50));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b6cc;
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x50)) = NULL;
    }
    nCollision_cCollisionNode_dtor_0014230c(arg0);
}
