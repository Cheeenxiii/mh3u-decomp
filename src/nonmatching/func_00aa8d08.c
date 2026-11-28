/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cDynamicBVHCollision_DTI;
extern s32 data_00b6fdfc;
extern s32 data_00b6fe30;
extern s32 data_00d6d7f4;
extern s32 data_00d939b8;
extern s32 func_0043dbf0;
extern s32 func_00aa8d8c;
extern s32 func_00aa8dbc;
extern s32 nCollision_cAllocaterIntermediate_DTI;
extern s32 svcExitProcess;

void func_00aa8d08(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d939b8, &func_00aa8d8c, &nCollision_cAllocaterIntermediate_DTI, 0x30, 0, 0, 0) = &data_00b6fdfc;
    temp_r0 = MtDTI_MtDTI(&cDynamicBVHCollision_DTI, &func_00aa8dbc, &data_00d6d7f4, 0x50, 0, 0, 0);
    *temp_r0 = &data_00b6fe30;
    func_00a443b0(temp_r0, &func_0043dbf0, &svcExitProcess);
}
