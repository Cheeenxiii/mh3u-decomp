/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6f420;
extern s32 data_00d95098;
extern s32 func_003e3630;
extern s32 func_00a9a574;
extern s32 svcExitProcess;

void func_00a9a520(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 1;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d95098, &func_00a9a574, &cUnit_DTI, 0x30, (s32)sp4);
    *temp_r0 = &data_00b6f420;
    func_00a443b0(temp_r0, &func_003e3630, &svcExitProcess);
}
