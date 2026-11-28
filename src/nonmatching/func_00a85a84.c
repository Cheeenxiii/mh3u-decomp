/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d4b8;
extern s32 data_00d8bfd0;
extern s32 func_002a7cb4;
extern s32 func_00a85ad4;
extern s32 svcExitProcess;
extern s32 uActiveLight_DTI;

void func_00a85a84(void) {
    s32 **temp_r0;
    s32 *arg0;
    s32 *arg1;
    s32 *arg2;

    arg0 = &uActiveLight_DTI;
    arg1 = &func_00a85ad4;
    arg2 = &data_00d8bfd0;
    temp_r0 = MtDTI_MtDTI(arg0, arg1, arg2, 0x1E0, 0, 0, 0);
    *temp_r0 = &data_00b6d4b8;
    func_00a443b0(temp_r0, &func_002a7cb4, &svcExitProcess);
}
