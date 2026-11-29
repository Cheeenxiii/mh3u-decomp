/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fd0c;
extern s32 data_00c72a78;
extern s32 func_00434598;
extern s32 func_00aa8874;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonArrow_DTI;
extern s32 uIDPanelButton_DTI;

void sti_00aa87f4(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c72a78, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDPanelButton_DTI, &func_00aa8874, &uIDPanelButtonArrow_DTI, 0x328, 0, 0, 0);
    *temp_r0 = &data_00b6fd0c;
    func_00a443b0(temp_r0, &func_00434598, &svcExitProcess);
}
