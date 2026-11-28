/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtDtiSelecter_DTI;
extern s32 data_00b6d778;
extern s32 data_00d6d7f4;
extern s32 func_002c6328;
extern s32 func_00a86dec;
extern s32 svcExitProcess;

void func_00a86d9c(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    zero = 0;
    p1 = &MtDtiSelecter_DTI;
    p2 = &func_00a86dec;
    p3 = &data_00d6d7f4;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 8, zero, zero, zero);
    *temp_r0 = &data_00b6d778;
    func_00a443b0(temp_r0, &func_002c6328, &svcExitProcess);
}
