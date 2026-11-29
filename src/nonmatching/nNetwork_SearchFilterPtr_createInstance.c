/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b75a0c;
extern s32 data_00b761cc;
extern u8 nNetwork_SearchFilterPtr_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void nNetwork_SearchFilterPtr_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nNetwork_SearchFilterPtr_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x10, 0x10, LD(s32, &nNetwork_SearchFilterPtr_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        LDP(s32, temp_r0_2, 0) = &data_00b761cc;
        LD(s32, temp_r0_2, 4) = 0;
        LD(s32, temp_r0_2, 0xC) = 0;
        LDP(s32, temp_r0_2, 8) = &data_00b75a0c;
    }
}
