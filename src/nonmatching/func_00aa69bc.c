/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f928;
extern s32 data_00c17a10;
extern s32 func_00415bd8;
extern s32 func_00aa6a3c;
extern s32 sAppSystemBase_DTI;
extern s32 sMH3NetworkManager_DTI;
extern s32 svcExitProcess;

void func_00aa69bc(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c17a10, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&data_00c17a10, (s32 *)0x33484d73, &sMH3NetworkManager_DTI, 0x158, 0, 0, 0);
    *temp_r0 = &func_00415bd8;
    func_00a443b0(temp_r0, &svcExitProcess, &data_00b6f928);
}
