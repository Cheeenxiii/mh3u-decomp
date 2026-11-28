/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ff0c;
extern s32 data_00c44ed8;
extern s32 func_004523d8;
extern s32 func_00aaaa3c;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyShoQueOrder0_DTI;

void func_00aaa9bc(void) {
    s32 **temp_r0;
    s32 zero;

    func_004f643c(&data_00c44ed8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    zero = 0;
    temp_r0 = MtDTI_MtDTI(&uIDLBase_DTI, &func_00aaaa3c, &uIDLobbyShoQueOrder0_DTI, 0x370, zero, zero, zero);
    *temp_r0 = &data_00b6ff0c;
    func_00a443b0(temp_r0, &func_004523d8, &svcExitProcess);
}
