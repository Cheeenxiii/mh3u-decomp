/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cIDPanelEdit_DTI;
extern s32 cIDPanelTrash_DTI;
extern s32 data_00b6d2a8;
extern s32 data_00b6d8ac;
extern s32 data_00b6e43c;
extern u8 data_00c72b50;
extern s32 data_00d6d7f4;
extern s32 func_00390c40;
extern s32 func_00a8ed54;
extern s32 func_00a8ed74;
extern s32 func_00a8ed94;
extern s32 svcExitProcess;
extern s32 uIDPanelCustom_DTI;
extern s32 uIDPanel_DTI;

void sti_00a8ec6c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c72b50, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &cIDPanelTrash_DTI, (s32) &func_00a8ed54, (s32) &data_00d6d7f4, 0x78, 0, 0, 0) = &data_00b6d8ac;
    *(s32 **) MtDTI_MtDTI((s32) &cIDPanelEdit_DTI, (s32) &func_00a8ed74, (s32) &data_00d6d7f4, 0x70, 0, 0, 0) = &data_00b6d2a8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uIDPanelCustom_DTI, (s32) &func_00a8ed94, (s32) &uIDPanel_DTI, 0xA70, 0, 0, 0);
    *temp_r0 = &data_00b6e43c;
    func_00a443b0((s32) temp_r0, (s32) &func_00390c40, (s32) &svcExitProcess);
}
