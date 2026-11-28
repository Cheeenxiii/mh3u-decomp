/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cGridCollision_DTI;
extern s32 data_00b6de74;
extern s32 data_00d6d7f4;
extern s32 func_0032a414;
extern s32 func_00a8cd7c;
extern s32 svcExitProcess;

void func_00a8cd2c(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    p1 = &cGridCollision_DTI;
    p2 = &func_00a8cd7c;
    p3 = &data_00d6d7f4;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x90, 0, 0, 0);
    *temp_r0 = &data_00b6de74;
    func_00a443b0(temp_r0, &func_0032a414, &svcExitProcess);
}
