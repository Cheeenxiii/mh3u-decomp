/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 aAppAreaBase_DTI;
extern s32 aQuest_DTI;
extern s32 data_00b7410c;
extern s32 data_00b85608;
extern s32 func_005ad028;
extern s32 func_00a536b0;
extern s32 svcExitProcess;

void func_00a53630(void) {
    s32 **temp_r0;

    func_004f643c(&data_00b85608, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&aQuest_DTI, &func_00a536b0, &aAppAreaBase_DTI, 0x28, 0, 0, 0);
    *temp_r0 = &data_00b7410c;
    func_00a443b0(temp_r0, &func_005ad028, &svcExitProcess);
}
