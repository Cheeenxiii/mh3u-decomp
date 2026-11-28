/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7025c;
extern s32 data_00c44e40;
extern s32 func_004743b8;
extern s32 func_00aaef2c;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyExchangeReport_DTI;

void func_00aaeeac(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c44e40, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyExchangeReport_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aaef2c, &uIDLBase_DTI, 0x378, 0, 0, 0);
    *temp_r0 = &data_00b7025c;
    func_00a443b0(temp_r0, &func_004743b8, &svcExitProcess);
}
