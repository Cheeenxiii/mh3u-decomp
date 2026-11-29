/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b719fc;
extern s32 data_00beb988;
extern s32 func_0053118c;
extern s32 func_00a6a4c8;
extern s32 sID_IDBase_DTI;
extern s32 sID_IDCommon_DTI;
extern s32 svcExitProcess;

void sti_00a6a448(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00beb988, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sID_IDCommon_DTI, &func_00a6a4c8, &sID_IDBase_DTI, 0xC0, 0, 0, 0);
    *temp_r0 = &data_00b719fc;
    func_00a443b0(temp_r0, &func_0053118c, &svcExitProcess);
}
