/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b771fc;
extern s32 data_00b77210;
extern s32 data_00d6d7f4;
extern s32 func_0097e3f8;
extern s32 func_00a623dc;
extern s32 func_00a62404;
extern s32 rDemoFade_DTI;
extern s32 rDemoFade_FadeData_DTI;
extern s32 svcExitProcess;

void sti_00a62358(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rDemoFade_FadeData_DTI, (s32) &func_00a623dc, (s32) &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b77210;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rDemoFade_DTI, (s32) &func_00a62404, (s32) &cResource_DTI, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b771fc;
    func_00a443b0((s32) temp_r0, (s32) &func_0097e3f8, (s32) &svcExitProcess);
}
