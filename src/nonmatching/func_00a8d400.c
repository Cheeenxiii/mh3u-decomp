/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e104;
extern s32 data_00b6fb70;
extern s32 data_00d89ee8;
extern s32 data_00d8b208;
extern s32 data_00d8b228;
extern s32 func_004269a4;
extern s32 func_00a8d484;
extern s32 func_00a8d4a4;
extern s32 svcExitProcess;

void func_00a8d400(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8b208, &func_00a8d484, &data_00d89ee8, 0xB8, 0, 1, 0) = &data_00b6e104;
    temp_r0 = MtDTI_MtDTI(&data_00d8b228, &func_00a8d4a4, &data_00d8b228 - 0x20, 0x130, 0, 0, 0);
    *temp_r0 = &data_00b6fb70;
    func_00a443b0(temp_r0, &func_004269a4, &svcExitProcess);
}
