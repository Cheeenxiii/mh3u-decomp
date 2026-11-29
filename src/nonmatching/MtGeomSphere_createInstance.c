/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 MtGeomSphere_DTI;
extern s32 data_00b50af4;
extern s32 data_00b50be4;
extern s32 data_00ca0568;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void MtGeomSphere_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&MtGeomSphere_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x20, 0x10, LD(s32, &MtGeomSphere_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        LD(s32, temp_r0_2, 4) = 5;
        LDP(s32, temp_r0_2, 0) = &data_00b50af4;
        LD(s32, temp_r0_2, 8) = (s32) data_00ca0568;
        LDP(s32, temp_r0_2, 0) = &data_00b50be4;
    }
}
