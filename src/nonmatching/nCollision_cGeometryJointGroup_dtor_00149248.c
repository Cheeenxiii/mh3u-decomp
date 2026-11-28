/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyGeometryJointGroup */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nCollision_cCollisionNode_dtor_0014230c(s32);
extern s32 data_00b6b3f8;
extern s32 nCollision_cObjectBase_DTI;

void nCollision_cGeometryJointGroup_dtor_00149248(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    s32 (*fn)(void *);

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x60));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b3f8;
    if (temp_r0 != NULL) {
        fn = *(s32 (**)(void *))((u8 *)(*temp_r0) + 4);
        fn(temp_r0);
    }
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x70));
    if (temp_r5 != 0) {
        temp_r0_2 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x74));
    if (temp_r0_3 != NULL) {
        fn = *(s32 (**)(void *))((u8 *)(*temp_r0_3) + 4);
        fn(temp_r0_3);
    }
    nCollision_cCollisionNode_dtor_0014230c((s32)(arg0 + 0x78));
}
