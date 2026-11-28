/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f588;
extern s32 data_00b6f5c0;
extern s32 data_00cba090;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 func_003ea068;
extern s32 func_00a9b2a0;
extern s32 func_00a9b2c8;
extern s32 rSoundAttributeSe_cSoundAttributeSeData_DTI;
extern s32 svcExitProcess;

void func_00a9b21c(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00cba090, &func_00a9b2a0, &data_00d89ee8, 0x68, 0, 0, 0) = &data_00b6f5c0;
    temp_r0 = MtDTI_MtDTI(&rSoundAttributeSe_cSoundAttributeSeData_DTI, &func_00a9b2c8, &data_00d6d7f4, 0x4C, 0, 0, 0);
    *temp_r0 = &data_00b6f588;
    func_00a443b0(temp_r0, &func_003ea068, &svcExitProcess);
}
