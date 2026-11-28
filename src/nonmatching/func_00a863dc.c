/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d604;
extern s32 data_00c44f38;
extern s32 func_002b5a5c;
extern s32 func_00a8645c;
extern s32 svcExitProcess;
extern s32 uIDCommon_DTI;
extern s32 uIDLobbyShop_DTI;

void func_00a863dc(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44f38, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyShop_DTI, &uIDCommon_DTI, &func_00a8645c, 0x218, 0, 0, 0);
    *temp_r0 = &data_00b6d604;
    func_00a443b0(temp_r0, &func_002b5a5c, &svcExitProcess);
}
