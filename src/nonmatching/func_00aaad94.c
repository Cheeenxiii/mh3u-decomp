/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ff84;
extern s32 data_00c72a88;
extern s32 func_004560f0;
extern s32 func_00aaae14;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonDetail_DTI;
extern s32 uIDPanelButton_DTI;

void func_00aaad94(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;

    func_004f643c(&data_00c72a88, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r1 = &uIDPanelButtonDetail_DTI;
    temp_r2 = &uIDPanelButton_DTI;
    temp_r0 = MtDTI_MtDTI(temp_r1, &func_00aaae14, temp_r2, 0x330, 0, 0, 0);
    *temp_r0 = &data_00b6ff84;
    func_00a443b0(temp_r0, &func_004560f0, &svcExitProcess);
}
