/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b71dd8;
extern s32 data_00b71e0c;
extern s32 data_00d6d7f4;
extern s32 func_0053c244;
extern s32 func_00a50df0;
extern s32 func_00a50e14;
extern s32 nPad_AccReader_DTI;
extern s32 nPad_GyroReader_DTI;
extern s32 svcExitProcess;

void sti_00a50d6c(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &nPad_AccReader_DTI, (s32) &func_00a50df0, (s32) &data_00d6d7f4, 0xB0, 0, 0, 0) = &data_00b71e0c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nPad_GyroReader_DTI, (s32) &func_00a50e14, (s32) &data_00d6d7f4, 0x15A8, 0, 0, 0);
    *temp_r0 = &data_00b71dd8;
    func_00a443b0((s32) temp_r0, (s32) &func_0053c244, (s32) &svcExitProcess);
}
