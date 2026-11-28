/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e0b8;
extern s32 data_00b6e0f0;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 data_00d8b1e8;
extern s32 func_0032c850;
extern s32 func_00a8d3b0;
extern s32 func_00a8d3d4;
extern s32 rLtSoundReverb_DTI;
extern s32 svcExitProcess;

void func_00a8d32c(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&rLtSoundReverb_DTI, &func_00a8d3b0, &data_00d89ee8, 0x88, 0, 0, 0) = &data_00b6e0f0;
    temp_r0 = MtDTI_MtDTI(&data_00d8b1e8, &func_00a8d3d4, &data_00d6d7f4, 0x34, 0, 0, 0);
    *temp_r0 = &data_00b6e0b8;
    func_00a443b0(temp_r0, &func_0032c850, &svcExitProcess);
}
