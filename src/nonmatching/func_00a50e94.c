/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b71ef0;
extern s32 data_00b71f28;
extern s32 data_00d6d7f4;
extern s32 data_00d8b408;
extern s32 func_0053f3cc;
extern s32 func_00a50f1c;
extern s32 func_00a50f38;
extern s32 sApp_DTI;
extern s32 svcExitProcess;

void func_00a50e94(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&sApp_DTI, &func_00a50f1c, &cSystem_DTI, 0x244C, 0, 0, 0) = &data_00b71f28;
    temp_r0 = MtDTI_MtDTI(&data_00d8b408, &func_00a50f38, &data_00d6d7f4, 0x5C, 0, 0, 0);
    *temp_r0 = &data_00b71ef0;
    func_00a443b0(temp_r0, &func_0053f3cc, &svcExitProcess);
}
