/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtNetObject_DTI;
extern s32 MtNetRanking_DTI;
extern s32 MtNetRanking_Score_DTI;
extern s32 data_00b6d0d0;
extern s32 data_00b6d0e4;
extern u8 data_00ca9f38;
extern s32 func_00285310;
extern s32 func_00a839c8;
extern s32 func_00a839ec;
extern s32 svcExitProcess;

void sti_00a83914(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00ca9f38, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &MtNetRanking_Score_DTI, (s32) &func_00a839c8, (s32) &MtNetObject_DTI, 0x148, 0, 0, 0) = &data_00b6d0e4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &MtNetRanking_DTI, (s32) &func_00a839ec, (s32) &MtNetObject_DTI, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b6d0d0;
    func_00a443b0((s32) temp_r0, (s32) &func_00285310, (s32) &svcExitProcess);
}
