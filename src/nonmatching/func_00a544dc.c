/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b74264;
extern s32 data_00d89ee8;
extern s32 func_005b8034;
extern s32 func_00a5452c;
extern s32 rModel_DTI;
extern s32 svcExitProcess;

void func_00a544dc(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *p1;
    s32 *p2;

    zero = 0;
    p1 = &rModel_DTI;
    p2 = &data_00d89ee8;
    temp_r0 = MtDTI_MtDTI(p1, &func_00a5452c, p2, 0x210, zero, zero, zero);
    *temp_r0 = &data_00b74264;
    func_00a443b0(temp_r0, &func_005b8034, &svcExitProcess);
}
