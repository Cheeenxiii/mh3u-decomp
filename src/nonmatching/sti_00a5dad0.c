/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b752dc;
extern s32 data_00b75310;
extern s32 data_00b75344;
extern u8 data_00c9f1e0;
extern s32 data_00d59cc0;
extern s32 data_00d6d7f4;
extern s32 func_00870944;
extern s32 func_00a5dbb8;
extern s32 func_00a5dbe0;
extern s32 func_00a5dc0c;
extern s32 svcExitProcess;
extern s32 uStage_DTI;
extern s32 uStage_MaterialPatAnm_DTI;
extern s32 uStage_MaterialTexAnm_DTI;

void sti_00a5dad0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f1e0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uStage_MaterialPatAnm_DTI, (s32) &func_00a5dbb8, (s32) &data_00d6d7f4, 0x3C, 0, 0, 0) = &data_00b752dc;
    *(s32 **) MtDTI_MtDTI((s32) &uStage_MaterialTexAnm_DTI, (s32) &func_00a5dbe0, (s32) &data_00d6d7f4, 0xA0, 0, 0, 0) = &data_00b75310;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uStage_DTI, (s32) &func_00a5dc0c, (s32) &data_00d59cc0, 0xEF8, 0, 0, 0);
    *temp_r0 = &data_00b75344;
    func_00a443b0((s32) temp_r0, (s32) &func_00870944, (s32) &svcExitProcess);
}
