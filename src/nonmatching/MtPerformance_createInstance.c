/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 MtPerformance_DTI;
extern s32 data_00b52e70;
extern s32 data_00b5e92c;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void MtPerformance_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&MtPerformance_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x60, 0x10, LD(s32, &MtPerformance_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        LDP(s32, temp_r0_2, 0) = &data_00b52e70;
        LDP(s32, temp_r0_2, 0x20) = &data_00b5e92c;
    }
}
