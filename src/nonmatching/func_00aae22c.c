/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b700bc;
extern s32 data_00c442e8;
extern s32 func_0045a884;
extern s32 func_00aae2ac;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyCanteenResult_DTI;

void func_00aae22c(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c442e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyCanteenResult_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aae2ac, &uIDLBase_DTI, 0x230, 0, 0, 0);
    *temp_r0 = &data_00b700bc;
    func_00a443b0(temp_r0, &func_0045a884, &svcExitProcess);
}
