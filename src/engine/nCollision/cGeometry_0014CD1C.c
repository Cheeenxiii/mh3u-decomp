#include "types.h"

extern s32 data_00b6b5e8;

u8 *nCollision_cGeometry_dtor_0014cd1c(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b5e8;
    if ((*(u8 *)((u8 *)(arg0) + 0xC)) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
            goto block_3;
        }
    } else {
block_3:
        (*(void ***)((u8 *)(arg0) + 8)) = NULL;
    }
    (*(u8 *)((u8 *)(arg0) + 0xC)) = 0U;
    return arg0;
}
