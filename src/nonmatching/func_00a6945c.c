/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6b7cc;
extern s32 data_00b6b7e0;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 data_00d9873c;
extern s32 func_0015b2b0;
extern s32 func_00a694e0;
extern s32 func_00a69500;
extern s32 rGrassWind_DTI;
extern s32 svcExitProcess;

void func_00a6945c(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&rGrassWind_DTI, &func_00a694e0, &data_00d89ee8, 0x88, 0, 0, 0) = &data_00b6b7cc;
    temp_r0 = MtDTI_MtDTI(&data_00d9873c, &func_00a69500, &data_00d6d7f4, 0x18, 0, 0, 0);
    *temp_r0 = &data_00b6b7e0;
    func_00a443b0(temp_r0, &func_0015b2b0, &svcExitProcess);
}
