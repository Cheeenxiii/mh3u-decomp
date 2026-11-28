/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6bff0;
extern s32 data_00d94138;
extern s32 func_0018b2f8;
extern s32 func_00a8d6b4;
extern s32 sCollision_Node_DTI;
extern s32 svcExitProcess;

void func_00a8d664(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sCollision_Node_DTI, &func_00a8d6b4, &data_00d94138, 0x90, 0, 0, 0);
    *temp_r0 = &data_00b6bff0;
    func_00a443b0(temp_r0, &func_0018b2f8, &svcExitProcess);
}
