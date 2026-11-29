/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b72f5c;
extern s32 data_00b731d4;
extern s32 data_00b73320;
extern s32 func_00576040;
extern s32 func_00a84510;
extern s32 func_00a84538;
extern s32 func_00a84560;
extern s32 nDraw_Buffer_DTI;
extern s32 nDraw_DepthStencilView_DTI;
extern s32 nDraw_RenderTargetView_DTI;
extern s32 nDraw_Resource_DTI;
extern s32 nDraw_Texture_DTI;
extern s32 svcExitProcess;

void sti_00a84458(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &nDraw_RenderTargetView_DTI, (s32) &func_00a84510, (s32) &nDraw_Resource_DTI, 0x48, 0, 0, 0) = &data_00b731d4;
    *(s32 **) MtDTI_MtDTI((s32) &nDraw_DepthStencilView_DTI, (s32) &func_00a84538, (s32) &nDraw_Resource_DTI, 0x44, 0, 0, 0) = &data_00b72f5c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nDraw_Texture_DTI, (s32) &func_00a84560, (s32) &nDraw_Buffer_DTI, 0x84, 0, 0, 0);
    *temp_r0 = &data_00b73320;
    func_00a443b0((s32) temp_r0, (s32) &func_00576040, (s32) &svcExitProcess);
}
