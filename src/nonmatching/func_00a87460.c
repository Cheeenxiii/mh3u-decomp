/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cBVHCollision_DTI;
extern s32 cBVHCollision_cNodeOuadWork_DTI;
extern s32 data_00b6d864;
extern s32 data_00b6d898;
extern s32 data_00d6d7f4;
extern s32 func_002ce4e4;
extern s32 func_00a874e4;
extern s32 func_00a87518;
extern s32 svcExitProcess;

void func_00a87460(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&cBVHCollision_cNodeOuadWork_DTI, &func_00a874e4, &data_00d6d7f4, 0xA0, 0, 0, 0) = &data_00b6d864;
    temp_r0 = MtDTI_MtDTI(&cBVHCollision_DTI, &func_00a87518, &data_00d6d7f4, 0x768, 0, 0, 0);
    *temp_r0 = &data_00b6d898;
    func_00a443b0(temp_r0, &func_002ce4e4, &svcExitProcess);
}
