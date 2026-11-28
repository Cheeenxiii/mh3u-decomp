/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b7558c;
extern s32 data_00b755a0;
extern s32 data_00d6d7f4;
extern s32 data_00d8b488;
extern s32 func_0088136c;
extern s32 func_00a5ed38;
extern s32 func_00a5ed60;
extern s32 sCamera_DTI;
extern s32 svcExitProcess;

void func_00a5ecb4(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8b488, &func_00a5ed38, &data_00d6d7f4, 0x198, 0, 0, 0) = &data_00b755a0;
    temp_r0 = MtDTI_MtDTI(&sCamera_DTI, &func_00a5ed60, &cSystem_DTI, 0xD90, 0, 0, 0);
    *temp_r0 = &data_00b7558c;
    func_00a443b0(temp_r0, &func_0088136c, &svcExitProcess);
}
