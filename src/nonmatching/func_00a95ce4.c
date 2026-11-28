/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6eca4;
extern s32 data_00b6ecd8;
extern s32 data_00d6d7f4;
extern s32 data_00d9859c;
extern s32 data_00d985bc;
extern s32 data_00d996ec;
extern s32 func_003c5b10;
extern s32 func_00a95d68;
extern s32 func_00a95d90;
extern s32 svcExitProcess;

void func_00a95ce4(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d9859c, &func_00a95d68, &data_00d996ec, 0x34, 0, 0, 0) = &data_00b6ecd8;
    temp_r0 = MtDTI_MtDTI(&data_00d985bc, &func_00a95d90, &data_00d6d7f4, 0x1C, 0, 0, 0);
    *temp_r0 = &data_00b6eca4;
    func_00a443b0(temp_r0, &func_003c5b10, &svcExitProcess);
}
