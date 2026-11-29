/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b75a0c;
extern u8 nNetwork_SearchKeyPtr_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32, s32);
void nNetwork_SearchKeyPtr_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nNetwork_SearchKeyPtr_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 8, 0x10, LD(s32, &nNetwork_SearchKeyPtr_DTI, 0x1C), data_00b75a0c);
    if (temp_r0_2 != NULL) {
        LD(s32, temp_r0_2, 4) = 0;
        LDP(s32, temp_r0_2, 0) = &data_00b75a0c;
    }
}
