/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fc08;
extern s32 data_00c441d8;
extern s32 func_0042a680;
extern s32 func_00aa80ec;
extern s32 svcExitProcess;
extern s32 uIDCommonCustomRoot_DTI;
extern s32 uIDCommon_DTI;

void func_00aa806c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c441d8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCommonCustomRoot_DTI, &func_00aa80ec, &uIDCommon_DTI, 0x210, 0, 0, 0);
    *temp_r0 = &data_00b6fc08;
    func_00a443b0(temp_r0, &func_0042a680, &svcExitProcess);
}
