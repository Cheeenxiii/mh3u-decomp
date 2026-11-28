/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f20c;
extern s32 data_00c9f238;
extern s32 data_00d8c410;
extern s32 func_003cd7e8;
extern s32 func_00a983d8;
extern s32 svcExitProcess;
extern s32 uAppSceneCapture_DTI;

void func_00a98358(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c9f238, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uAppSceneCapture_DTI, &func_00a983d8, &data_00d8c410, 0xC8, 0, 0, 0);
    *temp_r0 = &data_00b6f20c;
    func_00a443b0(temp_r0, &func_003cd7e8, &svcExitProcess);
}
