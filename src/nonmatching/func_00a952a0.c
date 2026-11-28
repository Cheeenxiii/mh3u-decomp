/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6eb08;
extern s32 data_00c445d8;
extern s32 func_003be398;
extern s32 func_00a95320;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyMyhRoot_DTI;

void func_00a952a0(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c445d8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyMyhRoot_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00a95320, &uIDLBase_DTI, 0x2E8, 0, 0, 0);
    *temp_r0 = &data_00b6eb08;
    func_00a443b0(temp_r0, &func_003be398, &svcExitProcess);
}
