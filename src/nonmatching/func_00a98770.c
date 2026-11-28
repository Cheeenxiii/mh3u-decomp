/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f298;
extern s32 data_00c44140;
extern s32 func_003cf830;
extern s32 func_00a987f0;
extern s32 svcExitProcess;
extern s32 uIDCockpitFilter_DTI;
extern s32 uIDCockpit_DTI;

void func_00a98770(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44140, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCockpitFilter_DTI, &func_00a987f0, &uIDCockpit_DTI, 0x200, 0, 0, 0);
    *temp_r0 = &data_00b6f298;
    func_00a443b0(temp_r0, &func_003cf830, &svcExitProcess);
}
