/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b77244;
extern s32 data_00d89ee8;
extern s32 func_0097ef68;
extern s32 func_00a62468;
extern s32 rEffect2D_DTI;
extern s32 svcExitProcess;

void func_00a62418(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rEffect2D_DTI, &func_00a62468, &data_00d89ee8, 0x98, 0, 0, 0);
    *temp_r0 = &data_00b77244;
    func_00a443b0(temp_r0, &func_0097ef68, &svcExitProcess);
}
