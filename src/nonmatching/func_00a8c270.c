/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6dcd8;
extern s32 data_00b6ebf8;
extern s32 data_00d8c410;
extern s32 data_00d8c430;
extern s32 func_003c45f0;
extern s32 func_00a8c2f4;
extern s32 func_00a8c314;
extern s32 svcExitProcess;

/* initUnit */
void func_00a8c270(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8c410, &func_00a8c2f4, &cUnit_DTI, 0xC0, 0, 0, 0) = &data_00b6dcd8;
    temp_r0 = MtDTI_MtDTI(&data_00d8c430, &func_00a8c314, &data_00d8c430 - 0x20, 0xE0, 0, 0, 0);
    *temp_r0 = &data_00b6ebf8;
    func_00a443b0((s32 **)((s32)&data_00d8c430 + 0x60), &func_003c45f0, &svcExitProcess);
}
