/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e3c4;
extern s32 data_00c44e98;
extern s32 func_003838e0;
extern s32 func_00a8e884;
extern s32 svcExitProcess;
extern s32 uIDCommon_DTI;
extern s32 uIDLobbyNpcMsg_DTI;

void func_00a8e804(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c44e98, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyNpcMsg_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00a8e884, &uIDCommon_DTI, 0x270, 0, 0, 0);
    *temp_r0 = &data_00b6e3c4;
    func_00a443b0(temp_r0, &func_003838e0, &svcExitProcess);
}
