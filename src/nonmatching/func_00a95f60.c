/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cRemoteProcedure_DTI;
extern s32 data_00b6ed14;
extern s32 data_00ca87a8;
extern s32 data_00d6d7f4;
extern s32 func_003c9604;
extern s32 func_00a95fe4;
extern s32 svcExitProcess;

void func_00a95f60(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    func_004f643c(&data_00ca87a8, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&cRemoteProcedure_DTI, &func_00a95fe4, &data_00d6d7f4, 0x60, 0);
    *temp_r0 = &data_00b6ed14;
    func_00a443b0(temp_r0, &func_003c9604, &svcExitProcess);
}
