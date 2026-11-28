/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b76e2c;
extern s32 func_00953e94;
extern s32 func_00a60de0;
extern s32 sCapture_DTI;
extern s32 svcExitProcess;

void func_00a60d90(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sCapture_DTI, &cSystem_DTI, (s32 *)0x70614373, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b76e2c;
    func_00a443b0(temp_r0, &func_00953e94, &svcExitProcess);
}
