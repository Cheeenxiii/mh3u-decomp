/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MaterialEffectUV_DTI;
extern s32 MaterialEffect_DTI;
extern s32 data_00b72bfc;
extern s32 data_00b73004;
extern s32 func_00572968;
extern s32 func_00aa7770;
extern s32 func_00aa7790;
extern s32 nDraw_Material_DTI;
extern s32 svcExitProcess;

void sti_00aa76ec(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &MaterialEffect_DTI, (s32) &func_00aa7770, (s32) &nDraw_Material_DTI, 0x108, 0, 0, 0) = &data_00b72bfc;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &MaterialEffectUV_DTI, (s32) &func_00aa7790, (s32) &nDraw_Material_DTI, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b73004;
    func_00a443b0((s32) temp_r0, (s32) &func_00572968, (s32) &svcExitProcess);
}
