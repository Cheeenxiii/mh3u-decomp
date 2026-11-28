/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d5dc;
extern s32 data_00c44e90;
extern s32 func_002b3780;
extern s32 func_00a86324;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyMaki_DTI;

void func_00a862a4(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;

    func_004f643c(&data_00c44e90, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r1 = &func_00a86324;
    temp_r2 = &uIDLBase_DTI;
    temp_r0 = MtDTI_MtDTI(&uIDLobbyMaki_DTI, temp_r1, temp_r2, 0x380, 0, 0, 0);
    *temp_r0 = &data_00b6d5dc;
    func_00a443b0(temp_r0, &func_002b3780, &svcExitProcess);
}
