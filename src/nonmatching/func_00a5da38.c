/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b752c8;
extern s32 data_00c9c700;
extern s32 data_00d58658;
extern s32 func_0086f188;
extern s32 func_00a5dabc;
extern s32 svcExitProcess;

void func_00a5da38(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    func_004f643c(&data_00c9c700, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 3;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d58658, &func_00a5dabc, &cUnit_DTI, 0x430, 0);
    *temp_r0 = &data_00b752c8;
    func_00a443b0(temp_r0, &func_0086f188, &svcExitProcess);
}
