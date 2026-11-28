/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomPlaneXZ_DTI;
extern s32 MtGeomPlane_DTI;
extern s32 data_00b6ca70;
extern s32 data_00b6d7a0;
extern s32 data_00d61334;
extern s32 func_002c6984;
extern s32 func_00a77ce4;
extern s32 func_00a77d00;
extern s32 svcExitProcess;

void func_00a77c60(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&MtGeomPlane_DTI, &func_00a77ce4, &data_00d61334, 0x18, 0, 0, 0) = &data_00b6ca70;
    temp_r0 = MtDTI_MtDTI(&MtGeomPlaneXZ_DTI, &func_00a77d00, &data_00d61334, 0x10, 0, 0, 0);
    *temp_r0 = &data_00b6d7a0;
    func_00a443b0(temp_r0, &func_002c6984, &svcExitProcess);
}
