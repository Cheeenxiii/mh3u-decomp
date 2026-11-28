/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dbe8;
extern s32 data_00c44130;
extern s32 func_002fa540;
extern s32 func_00a8b8e4;
extern s32 svcExitProcess;
extern s32 uIDCockpitBox_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8b864(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44130, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCockpitBox_DTI, &func_00a8b8e4, &uIDCockpit_DTI, 0x310, 0, 0, 0);
    *temp_r0 = &data_00b6dbe8;
    func_00a443b0(temp_r0, &func_002fa540, &svcExitProcess);
}
