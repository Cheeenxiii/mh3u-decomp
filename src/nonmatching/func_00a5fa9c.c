/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtThread_DTI;
extern s32 data_00b75794;
extern s32 data_00d6d7f4;
extern s32 func_0093a92c;
extern s32 func_00a5faec;
extern s32 svcExitProcess;

void func_00a5fa9c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtThread_DTI, &func_00a5faec, &data_00d6d7f4, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b75794;
    func_00a443b0(temp_r0, &func_0093a92c, &svcExitProcess);
}
