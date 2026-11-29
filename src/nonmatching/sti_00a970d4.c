/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b76184;
extern s32 data_00b7620c;
extern u8 data_00caa0c0;
extern s32 data_00d6d7f4;
extern s32 func_00945c80;
extern s32 func_00a9718c;
extern s32 func_00a971bc;
extern s32 nNetwork_ContextDatabase_DTI;
extern s32 nNetwork_SessionDatabase_DTI;
extern s32 svcExitProcess;

void sti_00a970d4(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00caa0c0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_ContextDatabase_DTI, (s32) &func_00a9718c, (s32) &data_00d6d7f4, 0x2BF0, 0, 0, 0) = &data_00b76184;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nNetwork_SessionDatabase_DTI, (s32) &func_00a971bc, (s32) &data_00d6d7f4, 0x7A20, 0, 0, 0);
    *temp_r0 = &data_00b7620c;
    func_00a443b0((s32) temp_r0, (s32) &func_00945c80, (s32) &svcExitProcess);
}
