#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nYuv_RgbBuffer_release(s32 **);
extern s32 nYuv_RgbBuffer_DTI;
extern s32 nYuv_RgbBuffer_vftable;

typedef s32 VFnB(void **, s32 **);
void nYuv_RgbBuffer_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nYuv_RgbBuffer_vftable;
    nYuv_RgbBuffer_release(arg0);
    temp_r0 = MtDTI_allocator(&nYuv_RgbBuffer_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
