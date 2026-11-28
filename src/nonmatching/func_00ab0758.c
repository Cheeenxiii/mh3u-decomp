/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7134c;
extern s32 data_00c72ac8;
extern s32 data_00d53688;
extern s32 func_00516150;
extern s32 func_00ab07d8;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonMultiMogaInfoTab_DTI;

void func_00ab0758(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c72ac8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDPanelButtonMultiMogaInfoTab_DTI, &func_00ab07d8, &data_00d53688, 0x580, 0, 0, 0);
    *temp_r0 = &data_00b7134c;
    func_00a443b0(temp_r0, &func_00516150, &svcExitProcess);
}
