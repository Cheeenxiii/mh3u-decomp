/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initArea */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b73dcc;
extern s32 data_00b73de0;
extern s32 data_00d6d7f4;
extern s32 func_0058d2ac;
extern s32 func_00a52718;
extern s32 func_00a5273c;
extern s32 sArea_AreaInfo_DTI;
extern s32 sArea_DTI;
extern s32 svcExitProcess;

void func_00a52694(void) {
    s32 **temp_r0;
    s32 **temp_r2;

    temp_r2 = MtDTI_MtDTI(&sArea_AreaInfo_DTI, &func_00a52718, &data_00d6d7f4, 0x1C, 0, 0, 0);
    *temp_r2 = &data_00b73de0;
    temp_r0 = MtDTI_MtDTI(&sArea_DTI, &func_00a5273c, &cSystem_DTI, 0x3840, 0, 0, 0);
    *temp_r0 = &data_00b73dcc;
    func_00a443b0(temp_r0, &func_0058d2ac, &svcExitProcess, &data_00b73dcc);
}
