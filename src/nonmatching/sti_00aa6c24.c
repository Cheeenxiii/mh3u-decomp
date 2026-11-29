/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6f93c;
extern s32 data_00b6f970;
extern s32 data_00b6f9d4;
extern s32 data_00d6d7f4;
extern s32 func_004176dc;
extern s32 func_00aa6cdc;
extern s32 func_00aa6d10;
extern s32 func_00aa6d48;
extern s32 svcExitProcess;
extern s32 uGeometry2Base_DTI;
extern s32 uGeometry2Collider_DTI;
extern s32 uGeometry2Collider_cContactInfo_DTI;
extern s32 uGeometry2Collider_cNodeGeometryInfo_DTI;

void sti_00aa6c24(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uGeometry2Collider_cContactInfo_DTI, (s32) &func_00aa6cdc, (s32) &data_00d6d7f4, 0x48, 0, 0, 0) = &data_00b6f93c;
    *(s32 **) MtDTI_MtDTI((s32) &uGeometry2Collider_cNodeGeometryInfo_DTI, (s32) &func_00aa6d10, (s32) &data_00d6d7f4, 0x38, 0, 0, 0) = &data_00b6f970;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uGeometry2Collider_DTI, (s32) &func_00aa6d48, (s32) &uGeometry2Base_DTI, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b6f9d4;
    func_00a443b0((s32) temp_r0, (s32) &func_004176dc, (s32) &svcExitProcess);
}
