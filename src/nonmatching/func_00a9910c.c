/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f3b0;
extern s32 data_00c44e08;
extern s32 func_003e1938;
extern s32 func_00a9918c;
extern s32 svcExitProcess;
extern s32 uIDStudioRanking_DTI;
extern s32 uIDStudio_DTI;

void func_00a9910c(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;

    func_004f643c(&data_00c44e08, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &uIDStudioRanking_DTI;
    p2 = &uIDStudio_DTI;
    temp_r0 = MtDTI_MtDTI(p1, &func_00a9918c, p2, 0x1040, 0, 0, 0);
    *temp_r0 = &data_00b6f3b0;
    func_00a443b0(temp_r0, &func_003e1938, &svcExitProcess);
}
