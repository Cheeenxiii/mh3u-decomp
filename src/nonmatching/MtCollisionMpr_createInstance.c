/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 MtCollisionMpr_DTI;
extern s32 data_00b54cbc;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void MtCollisionMpr_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&MtCollisionMpr_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xC, 0x10, LD(s32, &MtCollisionMpr_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        LD(f32, temp_r0_2, 4) = 0.001f;
        LD(s32, temp_r0_2, 8) = 0x40;
        LDP(s32, temp_r0_2, 0) = &data_00b54cbc;
    }
}
