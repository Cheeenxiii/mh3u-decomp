/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cParticleGeneratorLightShaft_DTI;
extern s32 cParticleGenerator_DTI;
extern s32 data_00b70588;
extern s32 func_004d5110;
extern s32 func_00ab04d8;
extern s32 svcExitProcess;

void func_00ab0488(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cParticleGeneratorLightShaft_DTI, &cParticleGenerator_DTI, &func_00ab04d8, 0x1C0, 0, 0, 0);
    *temp_r0 = &data_00b70588;
    func_00a443b0(temp_r0, &svcExitProcess, &func_004d5110);
}
