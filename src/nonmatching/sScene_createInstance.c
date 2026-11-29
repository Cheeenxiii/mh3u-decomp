/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 func_0063c010(s32 arg0, s32 arg1, s32 arg2);
extern u8 sScene_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void sScene_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&sScene_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x2E0, 0x10, LD(s32, &sScene_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        func_0063c010(temp_r0_2, 0x800, 0x800);
    }
}
