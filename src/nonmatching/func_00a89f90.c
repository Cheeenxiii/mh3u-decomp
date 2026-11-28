/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d958;
extern s32 data_00b6d98c;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 data_00d949d8;
extern s32 data_00d949f8;
extern s32 func_002db05c;
extern s32 func_00a8a014;
extern s32 func_00a8a044;
extern s32 svcExitProcess;

void func_00a89f90(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d949f8, &func_00a8a014, &data_00d6d7f4, 0x50, 0, 0, 0) = &data_00b6d958;
    temp_r0 = MtDTI_MtDTI(&data_00d949d8, &func_00a8a044, &data_00d89ee8, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b6d98c;
    func_00a443b0(temp_r0, &func_002db05c, &svcExitProcess);
}
