/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71a9c;
extern s32 data_00beb9d0;
extern s32 func_005332c4;
extern s32 func_00a6a69c;
extern s32 sID_IDBase_DTI;
extern s32 sID_IDResult_DTI;
extern s32 svcExitProcess;

void func_00a6a61c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00beb9d0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sID_IDResult_DTI, &func_00a6a69c, &sID_IDBase_DTI, 0x58, 0, 0, 0);
    *temp_r0 = &data_00b71a9c;
    func_00a443b0(temp_r0, &func_005332c4, &svcExitProcess);
}
