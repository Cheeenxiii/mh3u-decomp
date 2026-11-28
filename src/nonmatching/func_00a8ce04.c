/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cQuestDownload_DTI;
extern s32 data_00b6dee4;
extern s32 data_00c179a0;
extern s32 data_00d6d7f4;
extern s32 func_0032af2c;
extern s32 func_00a8ce84;
extern s32 svcExitProcess;

void func_00a8ce04(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c179a0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&cQuestDownload_DTI, &func_00a8ce84, &data_00d6d7f4, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b6dee4;
    func_00a443b0(temp_r0, &func_0032af2c, &svcExitProcess);
}
