/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyEffect */
#include "types.h"

s32 cSystem_dtor(s32);
void **MtDTI_allocator(s32 *);
extern s32 data_00b67f5c;
extern s32 data_00ca8920;
extern s32 data_00d8b7b0;

void sEffect_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b67f5c;
    data_00ca8920 = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x68)) != 0) {
        temp_r0 = MtDTI_allocator(&data_00d8b7b0);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x68)));
        (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    }
    temp_r4 = cSystem_dtor((s32)(arg0 + 0x80));
    if (temp_r4 == 0) {
        return;
    }
    temp_r0_2 = MtDTI_allocator(&data_00d8b7b0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
