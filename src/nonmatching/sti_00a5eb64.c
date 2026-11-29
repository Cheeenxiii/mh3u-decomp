/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7550c;
extern s32 data_00b75520;
extern s32 data_00c1bcb8;
extern s32 data_00d6d7f4;
extern s32 func_0087f23c;
extern s32 func_00a5ec18;
extern s32 func_00a5ec3c;
extern s32 sAppPad_AppPad_DTI;
extern s32 sAppPad_DTI;
extern s32 sAppSystemBase_DTI;
extern s32 svcExitProcess;

void sti_00a5eb64(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c1bcb8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *MtDTI_MtDTI(&sAppPad_AppPad_DTI, &func_00a5ec18, &data_00d6d7f4, 0x140, 0, 0, 0) = &data_00b75520;
    temp_r0 = MtDTI_MtDTI(&sAppPad_DTI, &func_00a5ec3c, &sAppSystemBase_DTI, 0x168, 0, 0, 0);
    *temp_r0 = &data_00b7550c;
    func_00a443b0(temp_r0, &func_0087f23c, &svcExitProcess);
}
