/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b7139c;
extern s32 data_00b713d4;
extern s32 data_00b71408;
extern s32 data_00b7143c;
extern s32 data_00b71470;
extern s32 data_00d6d7f4;
extern s32 func_0051af94;
extern s32 func_00a500c4;
extern s32 func_00a500f0;
extern s32 func_00a5011c;
extern s32 func_00a50140;
extern s32 func_00a5015c;
extern s32 nAI_EnumObject_DTI;
extern s32 nAI_EnumProp_DTI;
extern s32 nAI_LocalPropertyList_DTI;
extern s32 nAI_TaskPerformanceInfo_DTI;
extern s32 nAI_TaskPerformanceInfo_LOD_DTI;
extern s32 svcExitProcess;

void sti_00a4ffa4(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &nAI_TaskPerformanceInfo_DTI, (s32) &func_00a500c4, (s32) &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b7143c;
    *(s32 **) MtDTI_MtDTI((s32) &nAI_TaskPerformanceInfo_LOD_DTI, (s32) &func_00a500f0, (s32) &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b71408;
    *(s32 **) MtDTI_MtDTI((s32) &nAI_LocalPropertyList_DTI, (s32) &func_00a5011c, (s32) &data_00d6d7f4, 0xC, 0, 0, 0) = &data_00b713d4;
    *(s32 **) MtDTI_MtDTI((s32) &nAI_EnumObject_DTI, (s32) &func_00a50140, (s32) &data_00d6d7f4, 4, 0, 0, 0) = &data_00b7139c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nAI_EnumProp_DTI, (s32) &func_00a5015c, (s32) &data_00d6d7f4, 0x10, 0, 0, 0);
    *temp_r0 = &data_00b71470;
    func_00a443b0((s32) temp_r0, (s32) &func_0051af94, (s32) &svcExitProcess);
}
