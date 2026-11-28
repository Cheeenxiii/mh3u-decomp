/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cParticleGenerator_DTI;
extern s32 data_00b6f8ec;
extern s32 data_00d93d38;
extern s32 func_00412d20;
extern s32 func_00a9d830;
extern s32 svcExitProcess;

void func_00a9d7dc(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 1;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&cParticleGenerator_DTI, &func_00a9d830, &data_00d93d38, 0x1C0, (s32)sp4);
    *temp_r0 = &data_00b6f8ec;
    func_00a443b0(temp_r0, &func_00412d20, &svcExitProcess);
}
