/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtCtrPhysicalAllocator_DTI;
extern s32 data_00b727dc;
extern s32 data_00b72bac;
extern s32 data_00d6d7f4;
extern s32 data_00d8a3b8;
extern s32 data_00d8a3d8;
extern s32 func_0056fef8;
extern s32 func_00a9aa7c;
extern s32 func_00a9aaa4;
extern s32 svcExitProcess;

void func_00a9a9f8(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8a3d8, &func_00a9aa7c, &data_00d6d7f4, 0x24, 0, 0, 0) = &data_00b727dc;
    temp_r0 = MtDTI_MtDTI(&data_00d8a3b8, &func_00a9aaa4, &MtCtrPhysicalAllocator_DTI, 0x74, 0, 0, 0);
    *temp_r0 = &data_00b72bac;
    func_00a443b0(temp_r0, &func_0056fef8, &svcExitProcess);
}
