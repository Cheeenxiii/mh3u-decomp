/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7428c;
extern s32 data_00b772a8;
extern s32 data_00d89ee8;
extern s32 data_00d94b38;
extern s32 data_00d94b58;
extern s32 func_005b8548;
extern s32 func_00a626d4;
extern s32 func_00a626f0;
extern s32 svcExitProcess;

void func_00a62650(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d94b38, &func_00a626d4, &data_00d89ee8, 0x70, 0, 0, 0) = &data_00b772a8;
    temp_r0 = MtDTI_MtDTI(&data_00d94b58, &func_00a626f0, &data_00d89ee8, 0x70, 0, 0, 0);
    *temp_r0 = &data_00b7428c;
    func_00a443b0(temp_r0, &func_005b8548, &svcExitProcess);
}
