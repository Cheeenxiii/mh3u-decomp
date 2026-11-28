/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d244;
extern s32 data_00b6e91c;
extern s32 data_00d89b88;
extern s32 data_00d89ba8;
extern s32 data_00d89c08;
extern s32 func_00294c30;
extern s32 func_00a9075c;
extern s32 func_00a9077c;
extern s32 svcExitProcess;

void func_00a906d8(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d89b88, &func_00a9075c, &data_00d89c08, 0x118, 0, 0, 0) = &data_00b6e91c;
    temp_r0 = MtDTI_MtDTI(&data_00d89ba8, &func_00a9077c, &data_00d89ba8 - 0x20, 0x138, 0, 0, 0);
    *temp_r0 = &data_00b6d244;
    func_00a443b0(temp_r0, &func_00294c30, &svcExitProcess);
}
