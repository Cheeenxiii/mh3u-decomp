/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimObj_DTI;
extern s32 cPrimTexHandleManager_DTI;
extern s32 data_00b70060;
extern s32 func_00457c18;
extern s32 func_00aab3d0;
extern s32 svcExitProcess;

void func_00aab380(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cPrimTexHandleManager_DTI, &func_00aab3d0, &cPrimObj_DTI, 0x10, 0, 0, 0);
    *temp_r0 = &data_00b70060;
    func_00a443b0(temp_r0, &func_00457c18, &svcExitProcess);
}
