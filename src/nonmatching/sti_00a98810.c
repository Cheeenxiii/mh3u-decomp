/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f2ac;
extern s32 data_00c44150;
extern s32 func_003cf8c8;
extern s32 func_00a98890;
extern s32 svcExitProcess;
extern s32 uIDCockpitGunner_DTI;
extern s32 uIDCockpit_DTI;

void sti_00a98810(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c44150, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCockpitGunner_DTI, &func_00a98890, &uIDCockpit_DTI, 0x270, 0, 0, 0);
    *temp_r0 = &data_00b6f2ac;
    func_00a443b0(temp_r0, &func_003cf8c8, &svcExitProcess);
}
