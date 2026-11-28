/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c19c;
extern s32 data_00b6c1d0;
extern s32 data_00d6d7f4;
extern s32 func_0018fd70;
extern s32 func_00aa7c18;
extern s32 func_00aa7c54;
extern s32 sCollision_SbcObject_DTI;
extern s32 sCollision_SbcObject_cRegisterInfo_DTI;
extern s32 svcExitProcess;

void func_00aa7b94(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&sCollision_SbcObject_cRegisterInfo_DTI, &func_00aa7c18, &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b6c19c;
    temp_r0 = MtDTI_MtDTI(&sCollision_SbcObject_DTI, &func_00aa7c54, &data_00d6d7f4, 0x1460, 0, 0, 0);
    *temp_r0 = &data_00b6c1d0;
    func_00a443b0(temp_r0, &func_0018fd70, &svcExitProcess);
}
