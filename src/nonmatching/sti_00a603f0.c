/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtTree_Node_DTI;
extern s32 cDynamicFont_DTI;
extern s32 cMenuItem_DTI;
extern s32 cMenuPage_DTI;
extern s32 cTouchManager_DTI;
extern s32 cUDViewManager_DTI;
extern s32 data_00b714a4;
extern s32 data_00b71514;
extern s32 data_00b71548;
extern s32 data_00b7157c;
extern s32 data_00b715c0;
extern s32 data_00b715f4;
extern u8 data_00b916c8;
extern s32 data_00d6d7f4;
extern s32 func_0051de9c;
extern s32 func_00a60574;
extern s32 func_00a60594;
extern s32 func_00a605b0;
extern s32 func_00a605c8;
extern s32 func_00a605e0;
extern s32 func_00a60600;
extern s32 nID_cPanel_DTI;
extern s32 svcExitProcess;

void sti_00a603f0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00b916c8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &cDynamicFont_DTI, (s32) &func_00a60574, (s32) &data_00d6d7f4, 0x148, 0, 0, 0) = &data_00b714a4;
    *(s32 **) MtDTI_MtDTI((s32) &cUDViewManager_DTI, (s32) &func_00a60594, (s32) &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b71548;
    *(s32 **) MtDTI_MtDTI((s32) &cMenuPage_DTI, (s32) &func_00a605b0, (s32) &data_00d6d7f4, 0x40, 0, 0, 0) = &data_00b715f4;
    *(s32 **) MtDTI_MtDTI((s32) &cMenuItem_DTI, (s32) &func_00a605c8, (s32) &data_00d6d7f4, 0x11C, 0, 0, 0) = &data_00b715c0;
    *(s32 **) MtDTI_MtDTI((s32) &cTouchManager_DTI, (s32) &func_00a605e0, (s32) &data_00d6d7f4, 0x48, 0, 0, 0) = &data_00b71514;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nID_cPanel_DTI, (s32) &func_00a60600, (s32) &MtTree_Node_DTI, 0x90, 0, 0, 0);
    *temp_r0 = &data_00b7157c;
    func_00a443b0((s32) temp_r0, (s32) &func_0051de9c, (s32) &svcExitProcess);
}
