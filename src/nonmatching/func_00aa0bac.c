/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimBufferManager_DTI;
extern s32 cPrimObj_DTI;
extern s32 data_00b6f900;
extern s32 func_00414988;
extern s32 func_00aa0bfc;
extern s32 svcExitProcess;

void func_00aa0bac(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    zero = 0;
    p1 = &cPrimBufferManager_DTI;
    p2 = &func_00aa0bfc;
    p3 = &cPrimObj_DTI;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x34, zero, zero, zero);
    *temp_r0 = &data_00b6f900;
    func_00a443b0(temp_r0, &func_00414988, &svcExitProcess);
}
