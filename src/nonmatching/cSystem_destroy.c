/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cSystem_dtor();
void **MtDTI_allocator(s32 *);
extern s32 data_00b52e70;
extern s32 data_00ca87c8;
extern s32 data_00d8a008;

void cSystem_destroy(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(u8 *)((u8 *)(arg0) + 0x59)) == 0) {
        (*(u8 *)((u8 *)(arg0) + 0x59)) = 1U;
    }
    (*(s32 *)((u8 *)(&data_00ca87c8) + 0x10)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0xF8)) = &data_00b52e70;
    temp_r4 = cSystem_dtor();
    temp_r0 = MtDTI_allocator(&data_00d8a008);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
