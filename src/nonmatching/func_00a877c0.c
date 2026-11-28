/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cZoneListener_DTI;
extern s32 data_00b6d930;
extern s32 data_00b6e980;
extern s32 data_00d6d7f4;
extern s32 data_00d89fe8;
extern s32 func_003b2d40;
extern s32 func_00a87844;
extern s32 func_00a87864;
extern s32 svcExitProcess;

void func_00a877c0(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&cZoneListener_DTI, &func_00a87844, &data_00d6d7f4, 0x20, 0, 1, 0) = &data_00b6d930;
    temp_r0 = MtDTI_MtDTI(&data_00d89fe8, &func_00a87864, &data_00d89fe8 - 0x20, 0x68, 0, 0, 0);
    *temp_r0 = &data_00b6e980;
    func_00a443b0(temp_r0, &func_003b2d40, &svcExitProcess);
}
