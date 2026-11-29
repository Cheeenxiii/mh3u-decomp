/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 RpcNetSystem_Core_DTI;
extern s32 RpcNetSystem_Entry_DTI;
extern s32 RpcNetSystem_HealthCheck_DTI;
extern s32 RpcNetSystem_Leave_DTI;
extern s32 RpcNetSystem_Match_DTI;
extern s32 RpcNetSystem_Terminate_DTI;
extern s32 cRemoteCall_DTI;
extern s32 data_00b6f48c;
extern s32 data_00b6f874;
extern s32 data_00b6f888;
extern s32 data_00b6f89c;
extern s32 data_00b701c0;
extern s32 data_00b703c4;
extern u8 data_00caa0e0;
extern s32 func_0046cd40;
extern s32 func_00aa79f0;
extern s32 func_00aa7a14;
extern s32 func_00aa7a3c;
extern s32 func_00aa7a5c;
extern s32 func_00aa7a7c;
extern s32 func_00aa7a9c;
extern s32 svcExitProcess;

void sti_00aa786c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00caa0e0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_Core_DTI, (s32) &func_00aa79f0, (s32) &cRemoteCall_DTI, 0x14, 0, 0, 0) = &data_00b6f48c;
    *(s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_HealthCheck_DTI, (s32) &func_00aa7a14, (s32) &cRemoteCall_DTI, 8, 0, 0, 0) = &data_00b703c4;
    *(s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_Leave_DTI, (s32) &func_00aa7a3c, (s32) &cRemoteCall_DTI, 8, 0, 0, 0) = &data_00b6f888;
    *(s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_Entry_DTI, (s32) &func_00aa7a5c, (s32) &cRemoteCall_DTI, 0xC, 0, 0, 0) = &data_00b6f874;
    *(s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_Match_DTI, (s32) &func_00aa7a7c, (s32) &cRemoteCall_DTI, 0x18, 0, 0, 0) = &data_00b6f89c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &RpcNetSystem_Terminate_DTI, (s32) &func_00aa7a9c, (s32) &cRemoteCall_DTI, 0x18, 0, 0, 0);
    *temp_r0 = &data_00b701c0;
    func_00a443b0((s32) temp_r0, (s32) &func_0046cd40, (s32) &svcExitProcess);
}
