/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6b6b8;
extern s32 data_00b6b744;
extern s32 data_00b6b758;
extern s32 data_00d986dc;
extern s32 func_001550d8;
extern s32 func_00a69388;
extern s32 func_00a693b4;
extern s32 func_00a693e0;
extern s32 nCollision_cCollisionNode_DTI;
extern s32 nCollision_cGeometry_DTI;
extern s32 rGeometry2_DTI;
extern s32 rGeometry2_cGeometryArray_DTI;
extern s32 svcExitProcess;

void sti_00a692d0(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &data_00d986dc, (s32) &func_00a69388, (s32) &nCollision_cGeometry_DTI, 0x50, 0, 0, 0) = &data_00b6b758;
    *(s32 **) MtDTI_MtDTI((s32) &rGeometry2_cGeometryArray_DTI, (s32) &func_00a693b4, (s32) &nCollision_cCollisionNode_DTI, 0x68, 0, 0, 0) = &data_00b6b6b8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rGeometry2_DTI, (s32) &func_00a693e0, (s32) &cResource_DTI, 0x70, 0, 0, 0);
    *temp_r0 = &data_00b6b744;
    func_00a443b0((s32) temp_r0, (s32) &func_001550d8, (s32) &svcExitProcess);
}
