/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b70574;
extern s32 data_00c72ab8;
extern s32 data_00d53688;
extern s32 func_004d30f0;
extern s32 func_00ab0460;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonMultiCrosskey_DTI;

void func_00ab03dc(void) {
    s32 **temp_r0;
    s32 *p0;
    s32 *p1;

    func_004f643c(&data_00c72ab8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p0 = &uIDPanelButtonMultiCrosskey_DTI;
    p1 = &func_00ab0460;
    temp_r0 = MtDTI_MtDTI(p0, p1, &data_00d53688, 0x528, 0, 0, 0);
    *temp_r0 = &data_00b70574;
    func_00a443b0(temp_r0, &func_004d30f0, &svcExitProcess);
}
