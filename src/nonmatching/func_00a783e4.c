/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cRemoteCall_DTI;
extern s32 data_00b6cc80;
extern s32 data_00d6d7f4;
extern s32 func_00252d38;
extern s32 func_00a78434;
extern s32 svcExitProcess;

void func_00a783e4(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 zero;

    p1 = &cRemoteCall_DTI;
    p2 = &data_00d6d7f4;
    p3 = &func_00a78434;
    zero = 0;
    temp_r0 = MtDTI_MtDTI(p1, p3, p2, 8, zero, zero, zero);
    *temp_r0 = &data_00b6cc80;
    func_00a443b0(temp_r0, &func_00252d38, &svcExitProcess);
}
