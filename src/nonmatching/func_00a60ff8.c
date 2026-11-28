/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b76e7c;
extern s32 data_00c40690;
extern s32 func_0095f838;
extern s32 func_00a61078;
extern s32 sAppSystemBase_DTI;
extern s32 sHitPush_DTI;
extern s32 svcExitProcess;

void func_00a60ff8(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c40690, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sHitPush_DTI, &func_00a61078, &sAppSystemBase_DTI, 0x2C, 0, 0, 0);
    *temp_r0 = &data_00b76e7c;
    func_00a443b0(temp_r0, &func_0095f838, &svcExitProcess);
}
