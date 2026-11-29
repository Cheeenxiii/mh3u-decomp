/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f25c;
extern s32 data_00c4d3d0;
extern s32 data_00d59cc0;
extern s32 func_003cf220;
extern s32 func_00a986b0;
extern s32 svcExitProcess;
extern s32 uGameEffectModel_DTI;

void sti_00a9862c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c4d3d0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uGameEffectModel_DTI, &func_00a986b0, &data_00d59cc0, 0xD68, 0, 2, 0);
    *temp_r0 = &data_00b6f25c;
    func_00a443b0(temp_r0, &func_003cf220, &svcExitProcess);
}
