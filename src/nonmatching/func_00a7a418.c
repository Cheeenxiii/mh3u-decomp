/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6cd90;
extern s32 data_00d89ee8;
extern s32 func_00255ebc;
extern s32 func_00a7a468;
extern s32 rEffectList_DTI;
extern s32 svcExitProcess;

void func_00a7a418(void) {
    s32 **temp_r0;
    s32 *p0;
    s32 *p1;
    s32 *p2;

    p0 = &rEffectList_DTI;
    p2 = &data_00d89ee8;
    p1 = &func_00a7a468;
    temp_r0 = MtDTI_MtDTI(p0, p1, p2, 0x90, 0, 0, 0);
    *temp_r0 = &data_00b6cd90;
    func_00a443b0(temp_r0, &func_00255ebc, &svcExitProcess);
}
