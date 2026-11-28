/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6b31c;
extern s32 data_00b6b56c;
extern s32 data_00d6d7f4;
extern s32 data_00d9861c;
extern s32 func_0014a8fc;
extern s32 func_00aab478;
extern s32 func_00aab4a8;
extern s32 nCollision_cScrGeometryParam_DTI;
extern s32 svcExitProcess;

void func_00aab3f4(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&nCollision_cScrGeometryParam_DTI, &func_00aab478, &data_00d6d7f4, 0x28, 0, 0, 0) = &data_00b6b31c;
    temp_r0 = MtDTI_MtDTI(&data_00d9861c, &func_00aab4a8, &data_00d6d7f4, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b6b56c;
    func_00a443b0(temp_r0, &func_0014a8fc, &svcExitProcess);
}
