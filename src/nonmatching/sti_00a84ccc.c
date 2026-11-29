/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6d3ec;
extern s32 data_00b6d420;
extern s32 data_00b6d454;
extern u8 data_00c1bc60;
extern s32 data_00cbefa0;
extern s32 data_00d6d7f4;
extern s32 func_0029f0b4;
extern s32 func_00a84db4;
extern s32 func_00a84dd8;
extern s32 func_00a84e08;
extern s32 sAppLoadTask_DTI;
extern s32 sAppLoadTask_cResourceElement_DTI;
extern s32 sAppSystemBase_DTI;
extern s32 svcExitProcess;

void sti_00a84ccc(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c1bc60, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &sAppLoadTask_DTI, (s32) &func_00a84db4, (s32) &sAppSystemBase_DTI, 0x1540, 0, 0, 0) = &data_00b6d454;
    *(s32 **) MtDTI_MtDTI((s32) &data_00cbefa0, (s32) &func_00a84dd8, (s32) &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b6d420;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sAppLoadTask_cResourceElement_DTI, (s32) &func_00a84e08, (s32) &data_00d6d7f4, 0x10, 0, 0, 0);
    *temp_r0 = &data_00b6d3ec;
    func_00a443b0((s32) temp_r0, (s32) &func_0029f0b4, (s32) &svcExitProcess);
}
