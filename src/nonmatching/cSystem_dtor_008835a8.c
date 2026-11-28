/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cSystem_dtor(s32);
void **MtDTI_allocator(s32 *);
s32 forEachReverse(s32, s32 *, s32, s32);
extern s32 data_00ca8914;
extern s32 sCamera_DTI;
extern s32 sCamera_Viewport_dtor_008832c4;

void cSystem_dtor_008835a8(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0_2;
    s32 temp_r0;

    *arg0 = arg1;
    temp_r0 = (s32)arg0 + 0xD2C;
    data_00ca8914 = 0;
    temp_r4 = temp_r0;
    forEachReverse(temp_r0 - 0xD04, &sCamera_Viewport_dtor_008832c4, 0x198, 8);
    temp_r4 = cSystem_dtor(temp_r4 - 0xD2C);
    temp_r0_2 = MtDTI_allocator(&sCamera_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
