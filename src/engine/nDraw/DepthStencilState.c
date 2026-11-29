#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nDraw_DepthStencilState_DTI;

typedef s32 VFnB(void **, s32);
void nDraw_DepthStencilState_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_DepthStencilState_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
