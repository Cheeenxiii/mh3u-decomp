/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomAABB_DTI;
extern s32 MtGeomConvex_DTI;
extern s32 data_00b6afe4;
extern s32 func_00134ecc;
extern s32 func_00a66910;
extern s32 svcExitProcess;

void func_00a668c0(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtGeomAABB_DTI, &func_00a66910, &MtGeomConvex_DTI, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b6afe4;
    func_00a443b0(temp_r0, &func_00134ecc, &svcExitProcess);
}
