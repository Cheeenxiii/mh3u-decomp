/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 sCollision_Node_dtor(u8 *);
s32 uCnsGroup_cGroup_dtor_0099ec7c(s32);
extern s32 data_00d8bd10;

void dtor_002f4010(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = uCnsGroup_cGroup_dtor_0099ec7c(sCollision_Node_dtor((u8 *)arg0 + 0xF0) - 0xF0);
    temp_r0 = MtDTI_allocator(&data_00d8bd10);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
