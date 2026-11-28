/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b733d0;
extern s32 data_00d6d7f4;
extern s32 data_00d8a658;
extern s32 func_0057a064;
extern s32 func_00a87aac;
extern s32 svcExitProcess;

void func_00a87a58(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 1;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d8a658, &func_00a87aac, &data_00d6d7f4, 0x10, (s32)sp4);
    *temp_r0 = &data_00b733d0;
    func_00a443b0(temp_r0, &func_0057a064, &svcExitProcess);
}
