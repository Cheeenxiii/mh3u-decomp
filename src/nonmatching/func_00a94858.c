/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e9e4;
extern s32 data_00d89ee8;
extern s32 func_003b3f78;
extern s32 func_00a948a8;
extern s32 rLtSoundRequest_DTI;
extern s32 svcExitProcess;

void func_00a94858(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rLtSoundRequest_DTI, &func_00a948a8, &data_00d89ee8, 0x88, 0, 0, 0);
    *temp_r0 = &data_00b6e9e4;
    func_00a443b0(temp_r0, &func_003b3f78, &svcExitProcess);
}
