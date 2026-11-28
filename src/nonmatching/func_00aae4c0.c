/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7010c;
extern s32 data_00c44f88;
extern s32 func_00467e14;
extern s32 func_00aae540;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyVsCounterRoot_DTI;

void func_00aae4c0(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44f88, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyVsCounterRoot_DTI, &func_00aae540, &uIDLBase_DTI, 0x250, 0, 0, 0);
    *temp_r0 = &data_00b7010c;
    func_00a443b0(temp_r0, &func_00467e14, &svcExitProcess);
}
