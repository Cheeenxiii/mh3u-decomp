/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCollisionUtil_MtArrayCustom_vf0(s32 *);
void **MtDTI_allocator(s32 *);
s32 setModel(s32 *, s32);
s32 sCollision_cSbcMoveMatrix_dtor(s32);
extern s32 data_00d94d78;

void destroySbcMoveMatrix(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = arg1;
    *arg0 = temp_r4;
    setModel(arg0, 0);
    temp_r4 = sCollision_cSbcMoveMatrix_dtor(MtCollisionUtil_MtArrayCustom_vf0((s32 *)((u8 *)arg0 + 0x58)) - 0x2C);
    temp_r0 = MtDTI_allocator(&data_00d94d78);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4 - 0x20 - 0xC);
}
