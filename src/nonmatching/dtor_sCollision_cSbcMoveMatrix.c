/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 sCollision_cSbcMoveMatrix_dtor(u8 *);
extern s32 data_00d94d98;

void dtor_sCollision_cSbcMoveMatrix(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = sCollision_cSbcMoveMatrix_dtor((u8 *)arg0 + 0x18) - 0x18;
    temp_r0 = MtDTI_allocator(&data_00d94d98);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
