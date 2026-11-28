/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b775e4;
extern s32 data_00d8bdb0;
extern s32 func_009a2c4c;
extern s32 func_00a63170;
extern s32 svcExitProcess;
extern s32 uEffect2D_DTI;

void func_00a63120(void) {
    s32 **temp_r0;
    s32 *p0;
    s32 *p1;
    s32 *p2;

    p0 = &uEffect2D_DTI;
    p1 = &func_00a63170;
    p2 = &data_00d8bdb0;
    temp_r0 = MtDTI_MtDTI(p0, p1, p2, 0x160, 0, 0, 0);
    *temp_r0 = &data_00b775e4;
    func_00a443b0(temp_r0, &func_009a2c4c, &svcExitProcess);
}
