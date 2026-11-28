/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71edc;
extern s32 data_00d89ee8;
extern s32 func_0053dbac;
extern s32 func_00a50e80;
extern s32 rGUI_DTI;
extern s32 svcExitProcess;

void func_00a50e30(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rGUI_DTI, &func_00a50e80, &data_00d89ee8, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b71edc;
    func_00a443b0(temp_r0, &func_0053dbac, &svcExitProcess);
}
