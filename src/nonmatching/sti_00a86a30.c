/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6d6f4;
extern s32 data_00b6d728;
extern u8 data_00c9f1f0;
extern s32 data_00d59cc0;
extern s32 data_00d6d7f4;
extern s32 func_002c5794;
extern s32 func_00a86ae4;
extern s32 func_00a86b18;
extern s32 svcExitProcess;
extern s32 uStageKoware_DTI;
extern s32 uStageKoware_KowareParam_DTI;

void sti_00a86a30(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f1f0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uStageKoware_KowareParam_DTI, (s32) &func_00a86ae4, (s32) &data_00d6d7f4, 0x80, 0, 0, 0) = &data_00b6d6f4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uStageKoware_DTI, (s32) &func_00a86b18, (s32) &data_00d59cc0, 0xEC8, 0, 0, 0);
    *temp_r0 = &data_00b6d728;
    func_00a443b0((s32) temp_r0, (s32) &func_002c5794, (s32) &svcExitProcess);
}
