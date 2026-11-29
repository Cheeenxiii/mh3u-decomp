/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b7576c;
extern s32 data_00d6d7f4;
extern s32 func_0093989c;
extern s32 func_00a5f710;
extern s32 svcExitProcess;

void sti_00a5f6c8(void) {
    s32 **temp_r0;

    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &data_00d6d7f4, (s32) &func_00a5f710, 0, 4, 0, 1);
    *temp_r0 = &data_00b7576c;
    func_00a443b0((s32) temp_r0, (s32) &func_0093989c, (s32) &svcExitProcess);
}
