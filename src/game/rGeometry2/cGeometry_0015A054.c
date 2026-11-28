#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nCollision_cGeometry_dtor_0014cd1c(u8 *);
extern s32 data_00b6b76c;
extern s32 data_00d986dc;

void rGeometry2_cGeometry_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    s32 temp_r4;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x30));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b76c;
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
        (*(void ***)((u8 *)(arg0) + 0x30)) = NULL;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x38));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0_2) + 4))(temp_r0_2);
        (*(void ***)((u8 *)(arg0) + 0x38)) = NULL;
    }
    temp_r4 = nCollision_cGeometry_dtor_0014cd1c(arg0);
    temp_r0_3 = MtDTI_allocator(&data_00d986dc);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
}
