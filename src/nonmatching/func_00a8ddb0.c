/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e2e8;
extern s32 data_00c44160;
extern s32 func_0033d26c;
extern s32 func_00a8de30;
extern s32 svcExitProcess;
extern s32 uIDCockpitItem_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8ddb0(void) {
    s32 **temp_r0;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 zero;

    func_004f643c(&data_00c44160, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p0 = &uIDCockpitItem_DTI;
    p1 = &func_00a8de30;
    p2 = &uIDCockpit_DTI;
    zero = 0;
    temp_r0 = MtDTI_MtDTI(p0, p1, p2, 0x260, zero, zero, zero);
    *temp_r0 = &data_00b6e2e8;
    func_00a443b0(temp_r0, &func_0033d26c, &svcExitProcess);
}
