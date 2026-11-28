/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomConvex_DTI;
extern s32 MtGeomSphere_DTI;
extern s32 data_00b6d0bc;
extern s32 func_00283f9c;
extern s32 func_00a837c0;
extern s32 svcExitProcess;

void func_00a83770(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtGeomSphere_DTI, &func_00a837c0, &MtGeomConvex_DTI, 0x20, 0, 0, 0);
    *temp_r0 = &data_00b6d0bc;
    func_00a443b0(temp_r0, &func_00283f9c, &svcExitProcess);
}
