/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6e84c;
extern s32 data_00d932b8;

void MtCollisionUtil_MtList_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e84c;
    if (((*(u8 *)((u8 *)(arg0) + 0xC)) != 0) && (temp_r0 = (*(void ***)((u8 *)(arg0) + 4)), (temp_r0 != NULL))) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(*temp_r0);
        (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&data_00d932b8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
