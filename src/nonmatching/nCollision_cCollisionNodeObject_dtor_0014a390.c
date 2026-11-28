/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nCollision_cCollisionNode_dtor_0014230c(u8 *);
extern s32 data_00b6b488;

void nCollision_cCollisionNodeObject_dtor_0014a390(u8 *arg0) {
    void **temp_r0;
    s32 zero;

    *(s32 **)arg0 = &data_00b6b488;
    zero = 0;
    if (*(u8 *)(arg0 + 0x80) != 0) {
        temp_r0 = *(void ***)(arg0 + 0x7C);
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)*temp_r0 + 4))();
            *(void ***)(arg0 + 0x7C) = (void **)zero;
            goto block_3;
        }
    }
    *(void ***)(arg0 + 0x7C) = NULL;
block_3:
    nCollision_cCollisionNode_dtor_0014230c(arg0);
}
