/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b76a2c;
extern s32 data_00b76a60;
extern s32 data_00b76a94;
extern u8 data_00caa0f8;
extern s32 data_00d6d7f4;
extern s32 func_0094d8e4;
extern s32 func_00a9b110;
extern s32 func_00a9b138;
extern s32 func_00a9b168;
extern s32 nNetwork_Transport_BroadcastConfig_DTI;
extern s32 nNetwork_Transport_ConnectConfig_DTI;
extern s32 nNetwork_Transport_DTI;
extern s32 svcExitProcess;

void sti_00a9b024(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00caa0f8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_Transport_DTI, (s32) &func_00a9b110, (s32) &data_00d6d7f4, 0x2850, 0, 0, 0) = &data_00b76a94;
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_Transport_ConnectConfig_DTI, (s32) &func_00a9b138, (s32) &data_00d6d7f4, 0x478, 0, 0, 0) = &data_00b76a2c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nNetwork_Transport_BroadcastConfig_DTI, (s32) &func_00a9b168, (s32) &data_00d6d7f4, 0x228, 0, 0, 0);
    *temp_r0 = &data_00b76a60;
    func_00a443b0((s32) temp_r0, (s32) &func_0094d8e4, (s32) &svcExitProcess);
}
