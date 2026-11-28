/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomLine_DTI;
extern s32 data_00b6aff8;
extern s32 data_00d61334;
extern s32 func_001351bc;
extern s32 func_00a66978;
extern s32 svcExitProcess;

void func_00a66928(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtGeomLine_DTI, &func_00a66978, &data_00d61334, 0x28, 0, 0, 0);
    *temp_r0 = &data_00b6aff8;
    func_00a443b0(temp_r0, &func_001351bc, &svcExitProcess);
}
