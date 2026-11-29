/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b75880;
extern s32 data_00b759f8;
extern s32 data_00b76130;
extern s32 data_00b761b8;
extern s32 data_00b76288;
extern s32 data_00b76364;
extern u8 data_00caa100;
extern s32 data_00d6d7f4;
extern s32 data_00d946d8;
extern s32 func_00944e70;
extern s32 func_00a847b8;
extern s32 func_00a847e0;
extern s32 func_00a84808;
extern s32 func_00a84830;
extern s32 func_00a8485c;
extern s32 func_00a84880;
extern s32 nNetwork_ScoreOptionPtr_DTI;
extern s32 nNetwork_SearchFilterPtr_DTI;
extern s32 nNetwork_SearchKeyListPtr_DTI;
extern s32 nNetwork_SearchKeyPtr_DTI;
extern s32 nNetwork_UpdaterPtr_DTI;
extern s32 svcExitProcess;

void sti_00a84634(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00caa100, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_SearchKeyPtr_DTI, (s32) &func_00a847b8, (s32) &data_00d6d7f4, 8, 0, 2, 0) = &data_00b759f8;
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_SearchKeyListPtr_DTI, (s32) &func_00a847e0, (s32) &data_00d6d7f4, 0x48, 0, 2, 0) = &data_00b76288;
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_SearchFilterPtr_DTI, (s32) &func_00a84808, (s32) &data_00d6d7f4, 0x10, 0, 2, 0) = &data_00b761b8;
    *(s32 **) MtDTI_MtDTI((s32) &data_00d946d8, (s32) &func_00a84830, (s32) &data_00d6d7f4, 0x88, 0, 2, 0) = &data_00b76364;
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_UpdaterPtr_DTI, (s32) &func_00a8485c, (s32) &data_00d6d7f4, 0x48, 0, 0, 0) = &data_00b75880;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nNetwork_ScoreOptionPtr_DTI, (s32) &func_00a84880, (s32) &data_00d6d7f4, 8, 0, 0, 0);
    *temp_r0 = &data_00b76130;
    func_00a443b0((s32) temp_r0, (s32) &func_00944e70, (s32) &svcExitProcess);
}
