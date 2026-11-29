/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cAIObject_DTI;
extern s32 cAITaskJobPrimList_DTI;
extern s32 cAITaskJobPrim_DTI;
extern s32 cAITask_DTI;
extern s32 data_00b6ddec;
extern s32 data_00b6f8b0;
extern s32 data_00b753bc;
extern s32 func_003fc7ac;
extern s32 func_00a5e650;
extern s32 func_00a5e668;
extern s32 func_00a5e684;
extern s32 svcExitProcess;

void sti_00a5e598(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &cAITask_DTI, (s32) &func_00a5e650, (s32) &cAIObject_DTI, 0x50, 0, 0, 0) = &data_00b753bc;
    *(s32 **) MtDTI_MtDTI((s32) &cAITaskJobPrim_DTI, (s32) &func_00a5e668, (s32) &cAIObject_DTI, 0x1C, 0, 0, 0) = &data_00b6ddec;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &cAITaskJobPrimList_DTI, (s32) &func_00a5e684, (s32) &cAIObject_DTI, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b6f8b0;
    func_00a443b0((s32) temp_r0, (s32) &func_003fc7ac, (s32) &svcExitProcess);
}
