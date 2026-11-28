/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b73d84;
extern s32 data_00b73db8;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 data_00d8b3c8;
extern s32 func_0058cac4;
extern s32 func_00a52658;
extern s32 func_00a52684;
extern s32 rZone_DTI;
extern s32 svcExitProcess;

void func_00a525d4(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8b3c8, &func_00a52658, &data_00d6d7f4, 0x28, 0, 0, 0) = &data_00b73d84;
    temp_r0 = MtDTI_MtDTI(&rZone_DTI, &func_00a52684, &data_00d89ee8, 0xB8, 0, 0, 0);
    *temp_r0 = &data_00b73db8;
    func_00a443b0(temp_r0, &func_0058cac4, &svcExitProcess);
}
