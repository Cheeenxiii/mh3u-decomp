/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b77330;
extern s32 data_00c41b20;
extern s32 func_00991450;
extern s32 func_00a62bdc;
extern s32 sAppSystemBase_DTI;
extern s32 sQuestNpc_DTI;
extern s32 svcExitProcess;

void func_00a62b5c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c41b20, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sQuestNpc_DTI, &func_00a62bdc, &sAppSystemBase_DTI, 0x28, 0, 0, 0);
    *temp_r0 = &data_00b77330;
    func_00a443b0(temp_r0, &func_00991450, &svcExitProcess);
}
