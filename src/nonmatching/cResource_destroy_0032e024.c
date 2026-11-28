/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d8b308;

void cResource_destroy_0032e024(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x74));
    temp_r0 = MtDTI_allocator(&data_00d8b308);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_2 = MtDTI_allocator(&data_00d8b308);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
