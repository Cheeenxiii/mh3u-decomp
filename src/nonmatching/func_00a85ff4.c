/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d578;
extern s32 data_00d8c090;
extern s32 func_002acbac;
extern s32 func_00a86044;
extern s32 svcExitProcess;
extern s32 uFlashFilter_DTI;

void func_00a85ff4(void) {
    s32 **temp_r0;
    s32 zero;

    zero = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d8c090, &func_00a86044, &uFlashFilter_DTI, 0x48, zero, zero, zero);
    *temp_r0 = &data_00b6d578;
    func_00a443b0(temp_r0, &func_002acbac, &svcExitProcess);
}
