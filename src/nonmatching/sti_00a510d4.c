/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtThread_DTI;
extern s32 cSystem_DTI;
extern s32 data_00b71fb0;
extern s32 data_00b71fe8;
extern s32 data_00b7201c;
extern s32 data_00d6d7f4;
extern s32 func_00542438;
extern s32 func_00a5118c;
extern s32 func_00a511ac;
extern s32 func_00a511c4;
extern s32 sPad_DTI;
extern s32 sPad_ExtraPadSearchThread_DTI;
extern s32 sPad_Pad_DTI;
extern s32 svcExitProcess;

void sti_00a510d4(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sPad_Pad_DTI, (s32) &func_00a5118c, (s32) &data_00d6d7f4, 0x90, 0, 0, 0) = &data_00b71fe8;
    *(s32 **) MtDTI_MtDTI((s32) &sPad_DTI, (s32) &func_00a511ac, (s32) &cSystem_DTI, 0x240, 0, 0, 0) = &data_00b7201c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sPad_ExtraPadSearchThread_DTI, (s32) &func_00a511c4, (s32) &MtThread_DTI, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b71fb0;
    func_00a443b0((s32) temp_r0, (s32) &func_00542438, (s32) &svcExitProcess);
}
