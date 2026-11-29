/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 nCollision_cCollisionNode_dtor_0014230c();
extern s32 data_00b6b3f8;
extern u8 nCollision_cObjectBase_DTI;

typedef s32 VFn1(void *);
typedef s32 VFnB(u8 *, s32);
s32 nCollision_cGeometryJointGroup_dtor_00149248(u8 *arg0) {
    s32 temp_r5;
    u8 *temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;

    temp_r0 = LDP(void *, arg0, 0x60);
    LDP(s32, arg0, 0) = &data_00b6b3f8;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
    }
    temp_r5 = LD(s32, arg0, 0x70);
    if (temp_r5 != 0) {
        temp_r0_2 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r5);
    }
    temp_r0_3 = LDP(void *, arg0, 0x74);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
    }
    return nCollision_cCollisionNode_dtor_0014230c((arg0 + 0x78) - 0x78);
}
