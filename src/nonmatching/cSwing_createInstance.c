/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b63c00;
extern u8 data_00d8c4d0;

typedef u8 *VFn9(u8 *, s32, s32, s32, s32);
void cSwing_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d8c4d0);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x14, 0x10, LD(s32, &data_00d8c4d0, 0x1C), data_00b63c00);
    if (temp_r0_2 != NULL) {
        LD(s32, temp_r0_2, 0xC) = 0;
        LDP(s32, temp_r0_2, 0) = &data_00b63c00;
        LD(s32, temp_r0_2, 0x10) = 0;
        LD(f32, temp_r0_2, 8) = 1000.0f;
        LD(s32, temp_r0_2, 4) = -1;
    }
}
