/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b00d94;
extern s32 data_00b00e10;
extern s32 data_00b6c35c;
extern s32 data_00c462b8;
extern u8 data_00c462c0;
extern s32 func_001a0960;
extern s32 func_00a6af68;
extern s32 svcExitProcess;
extern s32 uEffect000_DTI;
extern s32 uEffectCore_DTI;

void sti_00a6aec0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c462c0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    LD(s32, &data_00c462b8, 0) = (s32) data_00b00d94;
    LD(s32, &data_00c462b8, 4) = (s32) data_00b00e10;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEffect000_DTI, (s32) &func_00a6af68, (s32) &uEffectCore_DTI, 0xE8, 0, 0, 0);
    *temp_r0 = &data_00b6c35c;
    func_00a443b0((s32) temp_r0, (s32) &func_001a0960, (s32) &svcExitProcess);
}
