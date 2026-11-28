/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b718cc;
extern s32 data_00beb978;
extern s32 data_00d6d7f4;
extern s32 func_00529308;
extern s32 func_00a61114;
extern s32 sID_IDBase_DTI;
extern s32 svcExitProcess;

void func_00a61090(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    func_004f643c(&data_00beb978, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&sID_IDBase_DTI, &func_00a61114, &data_00d6d7f4, 0x58, 0);
    *temp_r0 = &data_00b718cc;
    func_00a443b0(temp_r0, &func_00529308, &svcExitProcess);
}
