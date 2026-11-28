/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d5c8;
extern s32 data_00c44e38;
extern s32 func_002b00e0;
extern s32 func_00a86288;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyDest_DTI;

void func_00a86208(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44e38, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyDest_DTI, &func_00a86288, &uIDLBase_DTI, 0x250, 0, 0, 0);
    *temp_r0 = &data_00b6d5c8;
    func_00a443b0(temp_r0, &func_002b00e0, &svcExitProcess);
}
