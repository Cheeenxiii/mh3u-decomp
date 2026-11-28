/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimObj_DTI;
extern s32 cPrimTagList_DTI;
extern s32 data_00b6d2bc;
extern s32 func_002982b4;
extern s32 func_00a84324;
extern s32 svcExitProcess;

void func_00a842d4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cPrimTagList_DTI, &func_00a84324, &cPrimObj_DTI, 0x84, 0, 0, 0);
    *temp_r0 = &data_00b6d2bc;
    func_00a443b0(temp_r0, &func_002982b4, &svcExitProcess);
}
