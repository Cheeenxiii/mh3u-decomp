/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_0032e374(u8 *self);
extern s32 data_00b69b80;
extern P(u8) data_00c42f28;
extern u8 sTutorial_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void sTutorial_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&sTutorial_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x2C, 0x10, LD(s32, &sTutorial_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        temp_r0_3 = func_0032e374(temp_r0_2);
        LDP(s32, temp_r0_3, 0) = &data_00b69b80;
        LD(s8, temp_r0_3, 0x10) = 1;
        data_00c42f28 = temp_r0_3;
        LD(s8, temp_r0_3, 0x28) = 0;
        LD(s8, temp_r0_3, 0x18) = 0;
        LD(s32, temp_r0_3, 0x14) = 0;
        LD(s8, temp_r0_3, 0x18) = 0;
        LD(s32, temp_r0_3, 0x1C) = 0;
        LD(s32, temp_r0_3, 0x20) = 0;
        LD(s32, temp_r0_3, 0x24) = 0;
    }
}
