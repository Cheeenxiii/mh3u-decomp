/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b7206c;
extern s32 data_00d8bed0;
extern s32 func_0054b650;
extern s32 func_00a51434;
extern s32 svcExitProcess;

void func_00a513e4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8bed0, &func_00a51434, &cUnit_DTI, 0x3A8, 0, 0, 0);
    *temp_r0 = &data_00b7206c;
    func_00a443b0(temp_r0, &func_0054b650, &svcExitProcess);
}
