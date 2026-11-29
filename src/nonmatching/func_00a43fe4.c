/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0, s32);
extern u8 nCec_Allocator_DTI;

typedef s32 VFn8(u8 *, s32, s32);
void func_00a43fe4(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&nCec_Allocator_DTI, arg2);
    VCALL(temp_r0, 0x8, VFn8)(temp_r0, arg1, arg2);
}
