/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 initTexture(s32 arg0, s32 arg1, s32 arg2);
extern u8 nDraw_DepthStencilView_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void nDraw_DepthStencilView_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_DepthStencilView_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x44, 0x10, LD(s32, &nDraw_DepthStencilView_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        initTexture(temp_r0_2, 0, 0);
    }
}
