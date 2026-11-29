/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b71c38;
extern s32 data_00b71c6c;
extern s32 data_00b71cd4;
extern s32 data_00d6d7f4;
extern s32 func_0053afcc;
extern s32 func_00a50d10;
extern s32 func_00a50d34;
extern s32 func_00a50d54;
extern s32 nGUI_BlendState_DTI;
extern s32 nGUI_Language_DTI;
extern s32 nGUI_SamplerState_DTI;
extern s32 svcExitProcess;

void sti_00a50c58(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &nGUI_BlendState_DTI, (s32) &func_00a50d10, (s32) &data_00d6d7f4, 4, 0, 0, 0) = &data_00b71c38;
    *(s32 **) MtDTI_MtDTI((s32) &nGUI_SamplerState_DTI, (s32) &func_00a50d34, (s32) &data_00d6d7f4, 4, 0, 0, 0) = &data_00b71c6c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nGUI_Language_DTI, (s32) &func_00a50d54, (s32) &data_00d6d7f4, 4, 0, 0, 0);
    *temp_r0 = &data_00b71cd4;
    func_00a443b0((s32) temp_r0, (s32) &func_0053afcc, (s32) &svcExitProcess);
}
