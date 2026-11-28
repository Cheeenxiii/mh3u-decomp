/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomCapsule_DTI;
extern s32 MtGeomConvex_DTI;
extern s32 data_00b6d78c;
extern s32 func_002c6684;
extern s32 func_00a86e58;
extern s32 svcExitProcess;

void func_00a86e08(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtGeomCapsule_DTI, &func_00a86e58, &MtGeomConvex_DTI, 0x38, 0, 0, 0);
    *temp_r0 = &data_00b6d78c;
    func_00a443b0(temp_r0, &func_002c6684, &svcExitProcess);
}
