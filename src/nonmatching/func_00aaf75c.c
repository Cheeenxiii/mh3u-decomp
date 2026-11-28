/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7039c;
extern s32 data_00c9f220;
extern s32 func_00480884;
extern s32 func_00aaf7dc;
extern s32 svcExitProcess;
extern s32 uScheduler_DTI;
extern s32 uStagePropertyScheduler_DTI;

void func_00aaf75c(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c9f220, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uStagePropertyScheduler_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aaf7dc, &uScheduler_DTI, 0x58, 0, 0, 0);
    *temp_r0 = &data_00b7039c;
    func_00a443b0(temp_r0, &func_00480884, &svcExitProcess);
}
