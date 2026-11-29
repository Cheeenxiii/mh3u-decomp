/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cMH3Session_DTI;
extern s32 data_00b6cb54;
extern s32 data_00b6cdf4;
extern u8 data_00c17a00;
extern s32 func_00259fd4;
extern s32 func_00a82784;
extern s32 func_00a827a4;
extern s32 nNetwork_Session_DTI;
extern s32 sMH3Network_DTI;
extern s32 sNetwork_DTI;
extern s32 svcExitProcess;

void sti_00a826cc(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c17a00, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &cMH3Session_DTI, (s32) &func_00a82784, (s32) &nNetwork_Session_DTI, 0xE78, 0, 0, 0) = &data_00b6cb54;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sMH3Network_DTI, (s32) &func_00a827a4, (s32) &sNetwork_DTI, 0x1D8, 0, 0, 0);
    *temp_r0 = &data_00b6cdf4;
    func_00a443b0((s32) temp_r0, (s32) &func_00259fd4, (s32) &svcExitProcess);
}
