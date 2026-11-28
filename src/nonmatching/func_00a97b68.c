/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f1e4;
extern s32 data_00d89ee8;
extern s32 func_003cb884;
extern s32 func_00a97bb8;
extern s32 rQuestBattleData_DTI;
extern s32 svcExitProcess;

void func_00a97b68(void) {
    s32 **temp_r0;
    s32 *p3;
    s32 *p1;
    s32 *p0;

    p0 = &rQuestBattleData_DTI;
    p1 = &func_00a97bb8;
    p3 = &data_00d89ee8;
    temp_r0 = MtDTI_MtDTI(p0, p1, p3, 0x88, 0, 0, 0);
    *temp_r0 = &data_00b6f1e4;
    func_00a443b0(temp_r0, &func_003cb884, &svcExitProcess);
}
