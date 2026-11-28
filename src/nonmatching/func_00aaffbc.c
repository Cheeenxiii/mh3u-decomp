/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cParticleGeneratorLitePolyline_DTI;
extern s32 cParticleGeneratorPolyline_DTI;
extern s32 cParticleGenerator_DTI;
extern s32 data_00b704fc;
extern s32 data_00b71324;
extern s32 func_0050fe94;
extern s32 func_00ab0040;
extern s32 func_00ab006c;
extern s32 svcExitProcess;

void func_00aaffbc(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&cParticleGeneratorPolyline_DTI, &func_00ab0040, &cParticleGenerator_DTI, 0x1C0, 0, 0, 0) = &data_00b704fc;
    temp_r0 = MtDTI_MtDTI(&cParticleGeneratorLitePolyline_DTI, &func_00ab006c, &cParticleGeneratorLitePolyline_DTI - 0x20, 0x1C0, 0, 0, 0);
    *temp_r0 = &data_00b71324;
    func_00a443b0(temp_r0, &func_0050fe94, &svcExitProcess);
}
