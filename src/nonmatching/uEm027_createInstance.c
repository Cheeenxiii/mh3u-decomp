/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 initParam(s32 arg0);
extern s32 data_00b65e14;
extern u8 uEm027_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void uEm027_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&uEm027_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x1F90, 0x10, LD(s32, &uEm027_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        temp_r0_3 = (u8 *) initParam(temp_r0_2);
        LDP(s32, temp_r0_3, 0) = &data_00b65e14;
        LD(f32, temp_r0_3 + 0x1000 + 0xE70, 0xC) = 0.0f;
        LD(s32, temp_r0_3, 0x1F80) = 0;
        LD(s32, temp_r0_3, 0x1F84) = 0;
        LD(s32, temp_r0_3, 0x1F88) = 0;
        LD(s8, temp_r0_3, 0x1E6C) = 0;
    }
}
