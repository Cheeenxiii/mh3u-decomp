/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6b834;
extern s32 data_00b6b848;
extern s32 data_00b6b87c;
extern s32 data_00b6b8b0;
extern s32 data_00b6b8c4;
extern s32 data_00d6d7f4;
extern s32 func_0015d2b8;
extern s32 func_00a696a8;
extern s32 func_00a696c8;
extern s32 func_00a696e8;
extern s32 func_00a69708;
extern s32 func_00a69720;
extern s32 rQuestData_DTI;
extern s32 rQuestData_Emdata_DTI;
extern s32 rQuestData_EqData_DTI;
extern s32 rQuestList_DTI;
extern s32 rQuestList_rQuestNo_DTI;
extern s32 svcExitProcess;

void sti_00a69588(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rQuestData_DTI, (s32) &func_00a696a8, (s32) &cResource_DTI, 0x930, 0, 0, 0) = &data_00b6b834;
    *(s32 **) MtDTI_MtDTI((s32) &rQuestData_Emdata_DTI, (s32) &func_00a696c8, (s32) &data_00d6d7f4, 0x40, 0, 0, 0) = &data_00b6b848;
    *(s32 **) MtDTI_MtDTI((s32) &rQuestData_EqData_DTI, (s32) &func_00a696e8, (s32) &data_00d6d7f4, 0xB0, 0, 0, 0) = &data_00b6b87c;
    *(s32 **) MtDTI_MtDTI((s32) &rQuestList_DTI, (s32) &func_00a69708, (s32) &cResource_DTI, 0x78, 0, 0, 0) = &data_00b6b8b0;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rQuestList_rQuestNo_DTI, (s32) &func_00a69720, (s32) &data_00d6d7f4, 8, 0, 0, 0);
    *temp_r0 = &data_00b6b8c4;
    func_00a443b0((s32) temp_r0, (s32) &func_0015d2b8, (s32) &svcExitProcess);
}
