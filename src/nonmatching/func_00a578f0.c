/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b7439c;
extern s32 data_00d94f18;
extern s32 func_00623538;
extern s32 func_00a57940;
extern s32 svcExitProcess;

void func_00a578f0(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d94f18, &func_00a57940, &cSystem_DTI, 0x98, 0, 0, 0);
    *temp_r0 = &data_00b7439c;
    func_00a443b0(temp_r0, &func_00623538, &svcExitProcess);
}
