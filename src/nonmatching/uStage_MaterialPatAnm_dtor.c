/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b752f0;
extern s32 uStage_MaterialPatAnm_DTI;

void uStage_MaterialPatAnm_dtor(u8 *arg0) {
    s32 temp_r1;
    void **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x38));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b752f0;
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x38)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x38)) = NULL;
        }
    }
    temp_r0_2 = MtDTI_allocator(&uStage_MaterialPatAnm_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
