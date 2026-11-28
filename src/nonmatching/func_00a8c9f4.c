/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f8c4;
extern s32 data_00b701e8;
extern s32 data_00d9976c;
extern s32 data_00d9978c;
extern s32 func_0046d0dc;
extern s32 func_00a8ca78;
extern s32 func_00a8ca9c;
extern s32 nCollision_cAllocaterIntermediate_DTI;
extern s32 svcExitProcess;

void func_00a8c9f4(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d9976c, &func_00a8ca78, &nCollision_cAllocaterIntermediate_DTI, 0x20, 0, 0, 0) = &data_00b6f8c4;
    temp_r0 = MtDTI_MtDTI(&data_00d9978c, &func_00a8ca9c, &nCollision_cAllocaterIntermediate_DTI, 8, 0, 0, 0);
    *temp_r0 = &data_00b701e8;
    func_00a443b0(temp_r0, &func_0046d0dc, &svcExitProcess);
}
