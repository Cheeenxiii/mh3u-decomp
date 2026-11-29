/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6d4cc;
extern s32 data_00b6d500;
extern u8 data_00c9c6c0;
extern s32 data_00d6d7f4;
extern s32 func_002a8574;
extern s32 func_00a85c90;
extern s32 func_00a85cc0;
extern s32 svcExitProcess;
extern s32 uAppColorFog_DTI;
extern s32 uAppColorFog_FogProperty_DTI;
extern s32 uColorFog_DTI;

void sti_00a85bdc(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9c6c0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uAppColorFog_FogProperty_DTI, (s32) &func_00a85c90, (s32) &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b6d4cc;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uAppColorFog_DTI, (s32) &func_00a85cc0, (s32) &uColorFog_DTI, 0x378, 0, 0, 0);
    *temp_r0 = &data_00b6d500;
    func_00a443b0((s32) temp_r0, (s32) &func_002a8574, (s32) &svcExitProcess);
}
