/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCollisionUtil_MtArrayCustom_vf0(u8 *);
void **MtDTI_allocator(s32 *);
s32 release_00519fd4();
s32 uScrollCollision_dtor_003e3678(s32);
extern s32 data_00d988bc;

void uScrollCollision_dtor_0051a5d4(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *temp_r3;

    *arg0 = arg1;
    release_00519fd4();
    temp_r4 = uScrollCollision_dtor_003e3678(MtCollisionUtil_MtArrayCustom_vf0((u8 *)arg0 + 0x38) - 0x38);
    temp_r3 = &data_00d988bc;
    temp_r0 = MtDTI_allocator(temp_r3);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
