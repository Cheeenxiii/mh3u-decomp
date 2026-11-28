/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtCtrMemoryBlock_DTI;
extern s32 data_00b6ec90;
extern s32 data_00b6fffc;
extern s32 data_00d6d7f4;
extern s32 data_00d93400;
extern s32 func_00456c14;
extern s32 func_00a86ef8;
extern s32 func_00a86f1c;
extern s32 svcExitProcess;

void func_00a86e74(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&MtCtrMemoryBlock_DTI, &func_00a86ef8, &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b6ec90;
    temp_r0 = MtDTI_MtDTI(&data_00d93400, &func_00a86f1c, &data_00d6d7f4, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b6fffc;
    func_00a443b0(temp_r0, &func_00456c14, &svcExitProcess);
}
