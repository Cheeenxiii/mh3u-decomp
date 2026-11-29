/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6ba48;
extern s32 data_00b6ba7c;
extern s32 data_00b6bf88;
extern s32 data_00b6bf9c;
extern s32 data_00d6d7f4;
extern s32 func_001890f8;
extern s32 func_00a8a470;
extern s32 func_00a8a4b0;
extern s32 func_00a8a4d4;
extern s32 func_00a8a4f8;
extern s32 sCollision_Sbc_DTI;
extern s32 sCollision_Sbc_Parts_DTI;
extern s32 sCollision_cColArray_DTI;
extern s32 sCollision_cSbcArrayBP_DTI;
extern s32 sCollision_cSbcArrayBP_cDBVTMaster_DTI;
extern s32 svcExitProcess;

void sti_00a8a384(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcArrayBP_cDBVTMaster_DTI, (s32) &func_00a8a470, (s32) &data_00d6d7f4, 0x1A8, 0, 0, 0) = &data_00b6ba48;
    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcArrayBP_DTI, (s32) &func_00a8a4b0, (s32) &sCollision_cColArray_DTI, 0x3220, 0, 0, 0) = &data_00b6ba7c;
    *(s32 **) MtDTI_MtDTI((s32) &sCollision_Sbc_Parts_DTI, (s32) &func_00a8a4d4, (s32) &data_00d6d7f4, 0x40, 0, 0, 0) = &data_00b6bf9c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sCollision_Sbc_DTI, (s32) &func_00a8a4f8, (s32) &data_00d6d7f4, 0x84, 0, 0, 0);
    *temp_r0 = &data_00b6bf88;
    func_00a443b0((s32) temp_r0, (s32) &func_001890f8, (s32) &svcExitProcess);
}
