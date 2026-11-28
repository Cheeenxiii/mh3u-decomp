/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cStateMachineBase_StateBase_DTI;
extern s32 data_00b6f504;
extern s32 data_00ca87b8;
extern s32 data_00d6d7f4;
extern s32 func_003e9638;
extern s32 func_00a9a8e0;
extern s32 svcExitProcess;

void func_00a9a860(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    func_004f643c(&data_00ca87b8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &cStateMachineBase_StateBase_DTI;
    p2 = &func_00a9a8e0;
    p3 = &data_00d6d7f4;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x28, 0, 0, 0);
    *temp_r0 = &data_00b6f504;
    func_00a443b0(temp_r0, &func_003e9638, &svcExitProcess);
}
