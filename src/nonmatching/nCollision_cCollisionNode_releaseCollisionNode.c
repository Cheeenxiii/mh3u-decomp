/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nCollision_cCollisionNode_dtor_0014230c(u8 *);
extern s32 data_00d94138;

void nCollision_cCollisionNode_releaseCollisionNode(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    s32 zero;

    zero = 0;
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x7C));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            (*(void ***)((u8 *)(arg0) + 0x7C)) = NULL;
            goto block_3;
        }
    }
    (*(void ***)((u8 *)(arg0) + 0x7C)) = NULL;
block_3:
    temp_r4 = nCollision_cCollisionNode_dtor_0014230c(arg0);
    temp_r0_2 = MtDTI_allocator(&data_00d94138);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
