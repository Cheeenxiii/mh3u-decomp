/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cSystem_dtor();
void **MtDTI_allocator(s32 *);
extern s32 data_00caa108;
extern s32 data_00d94f18;

void cSystem_dtor_00623544(s32 *arg0, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg2;
    data_00caa108 = 0;
    temp_r4 = cSystem_dtor();
    temp_r0 = MtDTI_allocator(&data_00d94f18);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
