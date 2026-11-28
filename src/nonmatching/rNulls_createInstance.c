/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b63df4;
extern s32 data_00d94b58;

void rNulls_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d94b58);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x70, 0x10, (*(s32 *)((u8 *)(&data_00d94b58) + 0x1C))) != 0) {
        s32 zero = 0;
        s32 twelve = 0x12;
        s32 one = 1;
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = zero;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = twelve;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b63df4;
        (*(s32 *)((u8 *)((temp_r0_2 + 0x64)) + 0)) = zero;
        (*(s32 *)((u8 *)((temp_r0_2 + 0x64)) + 4)) = one;
    }
}
