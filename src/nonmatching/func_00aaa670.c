/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6baf0;
extern s32 data_00b6bb24;
extern s32 data_00d6d7f4;
extern s32 func_0016af60;
extern s32 func_00aaa6f4;
extern s32 func_00aaa72c;
extern s32 sCollision_cSbcSkinMesh_DTI;
extern s32 sCollision_cSbcSkinMesh_cRegisterInfo_DTI;
extern s32 svcExitProcess;

void func_00aaa670(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&sCollision_cSbcSkinMesh_cRegisterInfo_DTI, &func_00aaa6f4, &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b6baf0;
    temp_r0 = MtDTI_MtDTI(&sCollision_cSbcSkinMesh_DTI, &func_00aaa72c, &data_00d6d7f4, 0xA0, 0, 0, 0);
    *temp_r0 = &data_00b6bb24;
    func_00a443b0(temp_r0, &func_0016af60, &svcExitProcess);
}
