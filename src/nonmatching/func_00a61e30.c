/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomRayY_DTI;
extern s32 MtGeomRay_DTI;
extern s32 data_00b6b00c;
extern s32 data_00b77198;
extern s32 data_00d61334;
extern s32 func_0013531c;
extern s32 func_00a61eb4;
extern s32 func_00a61ed0;
extern s32 svcExitProcess;

void func_00a61e30(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&MtGeomRay_DTI, &func_00a61eb4, &data_00d61334, 0x28, 0, 0, 0) = &data_00b77198;
    temp_r0 = MtDTI_MtDTI(&MtGeomRayY_DTI, &func_00a61ed0, &data_00d61334, 0x18, 0, 0, 0);
    *temp_r0 = &data_00b6b00c;
    func_00a443b0(temp_r0, &func_0013531c, &svcExitProcess);
}
