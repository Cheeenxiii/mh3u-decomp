/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtGeomConvex_DTI;
extern s32 cGeomConvexHull_DTI;
extern s32 cResource_DTI;
extern s32 data_00b6cd0c;
extern s32 data_00b6e930;
extern s32 func_00253fc0;
extern s32 func_00a7a244;
extern s32 func_00a7a268;
extern s32 rConvexHull_DTI;
extern s32 svcExitProcess;

void sti_00a7a1c0(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &cGeomConvexHull_DTI, (s32) &func_00a7a244, (s32) &MtGeomConvex_DTI, 0xA8, 0, 0, 0) = &data_00b6e930;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rConvexHull_DTI, (s32) &func_00a7a268, (s32) &cResource_DTI, 0xB0, 0, 0, 0);
    *temp_r0 = &data_00b6cd0c;
    func_00a443b0((s32) temp_r0, (s32) &func_00253fc0, (s32) &svcExitProcess);
}
