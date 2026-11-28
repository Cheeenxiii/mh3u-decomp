/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f7c0;
extern s32 data_00b6fad8;
extern s32 data_00d8bfd0;
extern s32 data_00d8c010;
extern s32 func_003fabd4;
extern s32 func_00a85ed0;
extern s32 func_00a85ef8;
extern s32 svcExitProcess;
extern s32 uSynchroPointLight_DTI;
extern s32 uSynchroSpotLight_DTI;

void func_00a85e4c(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&uSynchroPointLight_DTI, &func_00a85ed0, &data_00d8bfd0, 0x200, 0, 2, 0) = &data_00b6fad8;
    temp_r0 = MtDTI_MtDTI(&uSynchroSpotLight_DTI, &func_00a85ef8, &data_00d8c010, 0x240, 0, 2, 0);
    *temp_r0 = &data_00b6f7c0;
    func_00a443b0(temp_r0, &func_003fabd4, &svcExitProcess);
}
