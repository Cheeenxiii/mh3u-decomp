/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 init_0097e064(u8 *arg0);
extern s32 data_00b5a6dc;
extern u8 rResourceFileList_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void rResourceFileList_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&rResourceFileList_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x68, 0x10, LD(s32, &rResourceFileList_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        temp_r0_3 = (u8 *) init_0097e064(temp_r0_2);
        LDP(s32, temp_r0_3, 0) = &data_00b5a6dc;
        LD(s32, temp_r0_3, 0x4C) = 0x10;
        LD(s32, temp_r0_3, 0x60) = 0;
    }
}
