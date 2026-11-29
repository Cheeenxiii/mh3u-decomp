/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtThread_DTI;
extern s32 data_00b71704;
extern s32 data_00b718b8;
extern s32 data_00b719b0;
extern u8 data_00c406a8;
extern s32 data_00d6d7f4;
extern s32 func_00520d04;
extern s32 func_00a50650;
extern s32 func_00a50668;
extern s32 func_00a50688;
extern s32 sAppSystemBase_DTI;
extern s32 sID_DTI;
extern s32 sID_LoadThread_DTI;
extern s32 sID_Message_DTI;
extern s32 svcExitProcess;

void sti_00a50568(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c406a8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &sID_DTI, (s32) &func_00a50650, (s32) &sAppSystemBase_DTI, 0x3F0, 0, 0, 0) = &data_00b718b8;
    *(s32 **) MtDTI_MtDTI((s32) &sID_Message_DTI, (s32) &func_00a50668, (s32) &data_00d6d7f4, 0xC, 0, 0, 0) = &data_00b719b0;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sID_LoadThread_DTI, (s32) &func_00a50688, (s32) &MtThread_DTI, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b71704;
    func_00a443b0((s32) temp_r0, (s32) &func_00520d04, (s32) &svcExitProcess);
}
