/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 init_001421dc(u8 *arg0, s32 arg1);
extern u8 nCollision_cCollisionNode_DTI;
extern s32 nCollision_cGeometry_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void nCollision_cCollisionNode_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nCollision_cCollisionNode_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x50, 0x10, LD(s32, &nCollision_cCollisionNode_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        init_001421dc(temp_r0_2, (s32) &nCollision_cGeometry_DTI);
    }
}
