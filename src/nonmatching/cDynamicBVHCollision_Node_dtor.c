/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6fe10;
extern s32 data_00d939b8;

void cDynamicBVHCollision_Node_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r1;

    temp_r1 = (*(void ***)((u8 *)(arg0) + 8));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6fe10;
    if ((temp_r1 != NULL) && ((*(void ***)((u8 *)(arg0) + 0xC)) != NULL)) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        }
    }
    temp_r0_2 = MtDTI_allocator(&data_00d939b8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
