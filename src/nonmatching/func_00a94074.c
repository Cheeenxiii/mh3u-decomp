/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimObj_DTI;
extern s32 cPrimTagManager_DTI;
extern s32 data_00b6e96c;
extern s32 func_003b29a0;
extern s32 func_00a940c4;
extern s32 svcExitProcess;

void func_00a94074(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cPrimTagManager_DTI, &func_00a940c4, &cPrimObj_DTI, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b6e96c;
    func_00a443b0(temp_r0, &func_003b29a0, &svcExitProcess);
}
