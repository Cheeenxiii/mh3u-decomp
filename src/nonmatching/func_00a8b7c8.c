/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dbd4;
extern s32 data_00c44128;
extern s32 func_002f97e8;
extern s32 func_00a8b848;
extern s32 svcExitProcess;
extern s32 uIDCockpitBow_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8b7c8(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44128, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCockpitBow_DTI, &func_00a8b848, &uIDCockpit_DTI, 0x230, 0, 0, 0);
    *temp_r0 = &data_00b6dbd4;
    func_00a443b0(temp_r0, &func_002f97e8, &svcExitProcess);
}
