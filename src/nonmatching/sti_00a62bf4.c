/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cSystem_DTI;
extern s32 data_00b77344;
extern s32 data_00b77378;
extern s32 data_00b773a8;
extern s32 data_00d6d7f4;
extern s32 func_009936b8;
extern s32 func_00a62cac;
extern s32 func_00a62cd4;
extern s32 func_00a62cfc;
extern s32 sResource_DTI;
extern s32 sResource_RemoteInfo_DTI;
extern s32 sResource_TypeInfo_DTI;
extern s32 svcExitProcess;

void sti_00a62bf4(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sResource_RemoteInfo_DTI, (s32) &func_00a62cac, (s32) &data_00d6d7f4, 0x90, 0, 0, 0) = &data_00b77344;
    *(s32 **) MtDTI_MtDTI((s32) &sResource_TypeInfo_DTI, (s32) &func_00a62cd4, (s32) &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b773a8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sResource_DTI, (s32) &func_00a62cfc, (s32) &cSystem_DTI, 0x94C8, 0, 0, 0);
    *temp_r0 = &data_00b77378;
    func_00a443b0((s32) temp_r0, (s32) &func_009936b8, (s32) &svcExitProcess);
}
