/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 setupRenderState(s32, s32);
extern s32 nDraw_DepthStencilState_DTI;

void nDraw_DepthStencilState_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_DepthStencilState_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x30, 0x10, (*(s32 *)((u8 *)(&nDraw_DepthStencilState_DTI) + 0x1C)));
    if (temp_r0_2 != 0) {
        setupRenderState(temp_r0_2, 0);
    }
}
