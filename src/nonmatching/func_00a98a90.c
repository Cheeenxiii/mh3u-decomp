/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f2fc;
extern s32 data_00c44e60;
extern s32 func_003d1b04;
extern s32 func_00a98b10;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyFarmRoot_DTI;

void func_00a98a90(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44e60, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyFarmRoot_DTI, &uIDLBase_DTI, &func_00a98b10, 0x240, 0, 0, 0);
    *temp_r0 = &data_00b6f2fc;
    func_00a443b0(temp_r0, &func_003d1b04, &svcExitProcess);
}
