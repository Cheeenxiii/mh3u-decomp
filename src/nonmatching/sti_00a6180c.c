/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtStream_DTI;
extern s32 cUnit_DTI;
extern s32 data_00b750fc;
extern s32 data_00b75138;
extern s32 data_00b751d4;
extern s32 data_00b75238;
extern s32 data_00d6d7f4;
extern s32 func_00865f10;
extern s32 func_00a618f8;
extern s32 func_00a61928;
extern s32 func_00a6194c;
extern s32 func_00a6196c;
extern s32 svcExitProcess;
extern s32 uMovie_DTI;
extern s32 uMovie_Player_AsyncReader_DTI;
extern s32 uMovie_Player_DTI;
extern s32 uMovie_Player_Decoder_DTI;

void sti_00a6180c(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uMovie_Player_AsyncReader_DTI, (s32) &func_00a618f8, (s32) &MtStream_DTI, 0x34, 0, 0, 0) = &data_00b75138;
    *(s32 **) MtDTI_MtDTI((s32) &uMovie_Player_Decoder_DTI, (s32) &func_00a61928, (s32) &data_00d6d7f4, 0x138, 0, 0, 0) = &data_00b75238;
    *(s32 **) MtDTI_MtDTI((s32) &uMovie_Player_DTI, (s32) &func_00a6194c, (s32) &data_00d6d7f4, 0x1C8, 0, 0, 0) = &data_00b751d4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uMovie_DTI, (s32) &func_00a6196c, (s32) &cUnit_DTI, 0x210, 0, 0, 0);
    *temp_r0 = &data_00b750fc;
    func_00a443b0((s32) temp_r0, (s32) &func_00865f10, (s32) &svcExitProcess);
}
