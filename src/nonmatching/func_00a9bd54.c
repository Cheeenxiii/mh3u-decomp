/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f6d0;
extern s32 data_00c44f18;
extern s32 func_003f0d30;
extern s32 func_00a9bdd4;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyShoTrade2_DTI;

void func_00a9bd54(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c44f18, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyShoTrade2_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00a9bdd4, &uIDLBase_DTI, 0x2B0, 0, 0, 0);
    *temp_r0 = &data_00b6f6d0;
    func_00a443b0(temp_r0, &func_003f0d30, &svcExitProcess);
}
