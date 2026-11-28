/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b5bed4;
extern s32 data_00d9976c;

void cColliderNodeParam_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5bed4;
    if (((*(u8 *)((u8 *)(arg0) + 0x1C)) != 0) && (temp_r0 = (*(void ***)((u8 *)(arg0) + 0x18)), (temp_r0 != NULL))) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x18)) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&data_00d9976c);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
