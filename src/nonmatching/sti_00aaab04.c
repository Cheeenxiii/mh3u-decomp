/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ff34;
extern s32 data_00c44f00;
extern s32 func_00454fbc;
extern s32 func_00aaab84;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyShoQueOrder7_DTI;

void sti_00aaab04(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c44f00, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyShoQueOrder7_DTI, &func_00aaab84, &uIDLBase_DTI, 0x470, 0, 0, 0);
    *temp_r0 = &data_00b6ff34;
    func_00a443b0(temp_r0, &func_00454fbc, &svcExitProcess);
}
