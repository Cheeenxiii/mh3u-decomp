/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

void nCollision_cCollisionNode_vf23(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) != 0U) {
        do {
            temp_r0 = (void **)(*(u32 *)((u8 *)(arg0) + 0x1C)) + var_r4;
            if ((void **)(*(u32 *)temp_r0) != NULL) {
                (*(s32 (**)())((u8 *)(*(u32 *)temp_r0) + 4))();
            }
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) > var_r4);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x1C)) != 0) {
        temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x1C)));
    }
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(u32 *)((u8 *)(arg0) + 0x10)) = 0U;
}
