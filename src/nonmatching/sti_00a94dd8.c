/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6ea20;
extern s32 data_00b6ea54;
extern u8 data_00c72928;
extern s32 data_00d6d7f4;
extern s32 func_003b5710;
extern s32 func_00a94e8c;
extern s32 func_00a94ec0;
extern s32 svcExitProcess;
extern s32 uAppBloomFilter_DTI;
extern s32 uAppBloomFilter_FilterProperty_DTI;
extern s32 uBloomFilter_DTI;

void sti_00a94dd8(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c72928, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uAppBloomFilter_FilterProperty_DTI, (s32) &func_00a94e8c, (s32) &data_00d6d7f4, 0x20, 0, 0, 0) = &data_00b6ea20;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uAppBloomFilter_DTI, (s32) &func_00a94ec0, (s32) &uBloomFilter_DTI, 0x1C0, 0, 0, 0);
    *temp_r0 = &data_00b6ea54;
    func_00a443b0((s32) temp_r0, (s32) &func_003b5710, (s32) &svcExitProcess);
}
