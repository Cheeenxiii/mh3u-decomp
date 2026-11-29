/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cAIObject_DTI;
extern s32 cAIResource_DTI;
extern s32 data_00b6caf0;
extern s32 data_00b771ac;
extern s32 data_00d6d7f4;
extern s32 func_002366f4;
extern s32 func_00a621c4;
extern s32 func_00a621e0;
extern s32 svcExitProcess;

void sti_00a62140(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &cAIObject_DTI, (s32) &func_00a621c4, (s32) &data_00d6d7f4, 4, 0, 0, 0) = &data_00b771ac;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &cAIResource_DTI, (s32) &func_00a621e0, (s32) &data_00d6d7f4, 4, 0, 0, 0);
    *temp_r0 = &data_00b6caf0;
    func_00a443b0((s32) temp_r0, (s32) &func_002366f4, (s32) &svcExitProcess);
}
