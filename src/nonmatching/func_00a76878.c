/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c8bc;
extern s32 data_00c4d0f0;
extern s32 data_00d8bb70;
extern s32 func_001ee090;
extern s32 func_00a768fc;
extern s32 svcExitProcess;
extern s32 uEffect064_DTI;

void func_00a76878(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    func_004f643c(&data_00c4d0f0, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 2;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&uEffect064_DTI, &func_00a768fc, &data_00d8bb70, 0x200, 0);
    *temp_r0 = &data_00b6c8bc;
    func_00a443b0(temp_r0, &func_001ee090, &svcExitProcess);
}
