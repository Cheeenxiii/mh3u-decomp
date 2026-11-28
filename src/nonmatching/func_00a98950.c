/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f2d4;
extern s32 data_00c44278;
extern s32 func_003d08ec;
extern s32 func_00a989d0;
extern s32 svcExitProcess;
extern s32 uIDCommonMixlist_DTI;
extern s32 uIDCommon_DTI;

void func_00a98950(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44278, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCommonMixlist_DTI, &func_00a989d0, &uIDCommon_DTI, 0x258, 0, 0, 0);
    *temp_r0 = &data_00b6f2d4;
    func_00a443b0(temp_r0, &func_003d08ec, &svcExitProcess);
}
