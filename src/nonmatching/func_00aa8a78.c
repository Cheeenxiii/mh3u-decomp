/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fd48;
extern s32 data_00c72b08;
extern s32 func_00436af4;
extern s32 func_00aa8af8;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollGuild_DTI;
extern s32 uIDPanelScroll_DTI;

void func_00aa8a78(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;
    s32 *temp_r3;

    func_004f643c(&data_00c72b08, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r3 = &uIDPanelScrollGuild_DTI;
    temp_r2 = &uIDPanelScroll_DTI;
    temp_r1 = &func_00aa8af8;
    temp_r0 = MtDTI_MtDTI(temp_r3, temp_r1, temp_r2, 0x530, 0, 0, 0);
    *temp_r0 = &data_00b6fd48;
    func_00a443b0(temp_r0, &func_00436af4, &svcExitProcess);
}
