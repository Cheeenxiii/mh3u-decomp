/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 aStaffroll_DTI;
extern s32 data_00b6b084;
extern s32 data_00b85620;
extern s32 data_00d89b48;
extern s32 func_0013e780;
extern s32 func_00a66cd4;
extern s32 svcExitProcess;

void sti_00a66c54(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    nn_fnd_DateTime_ctor(&data_00b85620, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &aStaffroll_DTI;
    p2 = &func_00a66cd4;
    p3 = &data_00d89b48;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x24, 0, 0, 0);
    *temp_r0 = &data_00b6b084;
    func_00a443b0(temp_r0, &func_0013e780, &svcExitProcess);
}
