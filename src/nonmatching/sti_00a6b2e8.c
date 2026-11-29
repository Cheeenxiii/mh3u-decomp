/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b01058;
extern s32 data_00b01060;
extern s32 data_00b01084;
extern s32 data_00b6c384;
extern u8 data_00c464f0;
extern s32 data_00c464f8;
extern s32 func_001a26fc;
extern s32 func_00a6b3a0;
extern s32 svcExitProcess;
extern s32 uEffect002_DTI;
extern s32 uEffectCore_DTI;

void sti_00a6b2e8(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c464f0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    LD(s32, &data_00c464f8, 8) = (s32) data_00b01058;
    LD(s32, &data_00c464f8, 0x14) = (s32) data_00b01084;
    LD(s32, &data_00c464f8, 0x20) = (s32) data_00b01060;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEffect002_DTI, (s32) &func_00a6b3a0, (s32) &uEffectCore_DTI, 0xC8, 0, 0, 0);
    *temp_r0 = &data_00b6c384;
    func_00a443b0((s32) temp_r0, (s32) &func_001a26fc, (s32) &svcExitProcess);
}
