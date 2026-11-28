/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimObj_DTI;
extern s32 data_00b757e4;
extern s32 data_00d6d7f4;
extern s32 func_0093bbb8;
extern s32 func_00a5fc88;
extern s32 svcExitProcess;

void func_00a5fc38(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cPrimObj_DTI, &func_00a5fc88, &data_00d6d7f4, 4, 0, 0, 0);
    *temp_r0 = &data_00b757e4;
    func_00a443b0(temp_r0, &func_0093bbb8, &svcExitProcess);
}
