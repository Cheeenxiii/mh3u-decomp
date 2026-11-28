/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71f9c;
extern s32 func_005418d0;
extern s32 func_00a510c0;
extern s32 sAppSystemBase_DTI;
extern s32 sHit_DTI;
extern s32 svcExitProcess;

void func_00a51070(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sHit_DTI, &func_00a510c0, &sAppSystemBase_DTI, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b71f9c;
    func_00a443b0(temp_r0, &func_005418d0, &svcExitProcess);
}
