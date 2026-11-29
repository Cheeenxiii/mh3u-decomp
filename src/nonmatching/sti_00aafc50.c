/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b70450;
extern s32 data_00b70484;
extern s32 data_00d6d7f4;
extern s32 data_00d950d8;
extern s32 func_00487140;
extern s32 func_00aafcd4;
extern s32 func_00aafd10;
extern s32 svcExitProcess;
extern s32 uScrollCollisionGeometry_DTI;
extern s32 uScrollCollision_DTI;

void sti_00aafc50(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &data_00d950d8, (s32) &func_00aafcd4, (s32) &data_00d6d7f4, 0x58, 0, 0, 0) = &data_00b70450;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uScrollCollisionGeometry_DTI, (s32) &func_00aafd10, (s32) &uScrollCollision_DTI, 0x100, 0, 0, 0);
    *temp_r0 = &data_00b70484;
    func_00a443b0((s32) temp_r0, (s32) &func_00487140, (s32) &svcExitProcess);
}
