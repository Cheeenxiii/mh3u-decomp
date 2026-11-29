/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6bc5c;
extern s32 data_00b6bc90;
extern s32 data_00d6d7f4;
extern s32 func_0016e144;
extern s32 func_00aadfb8;
extern s32 func_00aadff4;
extern s32 sCollision_cSbcHeightField_DTI;
extern s32 sCollision_cSbcHeightField_cHeightField_DTI;
extern s32 svcExitProcess;

void sti_00aadf34(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcHeightField_cHeightField_DTI, (s32) &func_00aadfb8, (s32) &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b6bc5c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcHeightField_DTI, (s32) &func_00aadff4, (s32) &data_00d6d7f4, 0x18, 0, 0, 0);
    *temp_r0 = &data_00b6bc90;
    func_00a443b0((s32) temp_r0, (s32) &func_0016e144, (s32) &svcExitProcess);
}
