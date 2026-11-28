/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b772bc;
extern s32 data_00c404a8;
extern s32 func_009881b0;
extern s32 func_00a62780;
extern s32 sAppSystemBase_DTI;
extern s32 sHitCheck_DTI;
extern s32 svcExitProcess;

void func_00a62700(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    func_004f643c(&data_00c404a8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &sHitCheck_DTI;
    p2 = &func_00a62780;
    p3 = &sAppSystemBase_DTI;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b772bc;
    func_00a443b0(temp_r0, &func_009881b0, &svcExitProcess);
}
