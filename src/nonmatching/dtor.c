/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cDynamicBVHCollision_dtor_0043dcd8(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d94d58;

void dtor(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp;

    *arg0 = arg1;
    temp = (u8 *)arg0 + 0x158;
    temp = (u8 *)cDynamicBVHCollision_dtor_0043dcd8(temp) - 0x50;
    temp = (u8 *)cDynamicBVHCollision_dtor_0043dcd8(temp) - 0x50;
    temp = (u8 *)cDynamicBVHCollision_dtor_0043dcd8(temp) - 0x50;
    temp = (u8 *)cDynamicBVHCollision_dtor_0043dcd8(temp) - 0x50;
    temp = (u8 *)cDynamicBVHCollision_dtor_0043dcd8(temp) - 0x14;
    temp_r4 = (s32)temp - 4;
    temp_r0 = MtDTI_allocator(&data_00d94d58);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
