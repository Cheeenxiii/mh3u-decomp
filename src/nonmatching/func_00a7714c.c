/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c90c;
extern s32 data_00c9c6f0;
extern s32 data_00d8bb70;
extern s32 func_001f0850;
extern s32 func_00a771cc;
extern s32 svcExitProcess;
extern s32 uFakeLight_DTI;

void func_00a7714c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c9c6f0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uFakeLight_DTI, &func_00a771cc, &data_00d8bb70, 0x1F8, 0, 0, 0);
    *temp_r0 = &data_00b6c90c;
    func_00a443b0(temp_r0, &func_001f0850, &svcExitProcess);
}
