/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
s32 uBaseModel_dtor_00197e80(u8 *);
extern s32 data_00b50950;
extern s32 data_00b63c00;
extern s32 data_00d8c4f0;

void uSwingModel_dtor(u8 *arg0) {
    s32 temp_r4_2;
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = arg0;
    temp_r4 = arg0 + 0x1E8;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50950;
    (*(s32 **)((u8 *)(arg0) + 0x1E8)) = &data_00b63c00;
    if ((*(s32 *)((u8 *)(arg0) + 0x1F4)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r4) + 0xC)) = 0;
    }
    if ((*(s32 *)((u8 *)(temp_r4) + 0x10)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r4) + 0x10)) = 0;
    }
    temp_r4_2 = uBaseModel_dtor_00197e80(temp_r5);
    temp_r0 = MtDTI_allocator(&data_00d8c4f0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4_2);
}
