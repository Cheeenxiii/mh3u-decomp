/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b705ec;
extern s32 data_00d95098;
extern s32 data_00d988dc;
extern s32 func_004df630;
extern s32 func_00ab06b0;
extern s32 svcExitProcess;

void func_00ab0660(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d988dc, &func_00ab06b0, &data_00d95098, 0x50, 0, 0, 0);
    *temp_r0 = &data_00b705ec;
    func_00a443b0(temp_r0, &func_004df630, &svcExitProcess);
}
