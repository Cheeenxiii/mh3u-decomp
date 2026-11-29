/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 initMemory(s32 arg0, s32 arg1, s32 arg2);
extern u8 sLtSound_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void sLtSound_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&sLtSound_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x9D38, 0x10, LD(s32, &sLtSound_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        initMemory(temp_r0_2, 0, 0);
    }
}
