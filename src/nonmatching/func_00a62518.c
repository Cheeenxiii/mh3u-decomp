/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7726c;
extern s32 data_00d89ee8;
extern s32 data_00d94b18;
extern s32 func_00980390;
extern s32 func_00a62568;
extern s32 svcExitProcess;

void func_00a62518(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d94b18, &func_00a62568, &data_00d89ee8, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b7726c;
    func_00a443b0(temp_r0, &func_00980390, &svcExitProcess);
}
