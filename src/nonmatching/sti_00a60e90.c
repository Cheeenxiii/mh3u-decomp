/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b76e54;
extern s32 data_00c3b960;
extern s32 func_009569f4;
extern s32 func_00a60f10;
extern s32 sGUIMH3G_DTI;
extern s32 sGUI_DTI;
extern s32 svcExitProcess;

void sti_00a60e90(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c3b960, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sGUIMH3G_DTI, &func_00a60f10, &sGUI_DTI, 0xC8, 0, 0, 0);
    *temp_r0 = &data_00b76e54;
    func_00a443b0(temp_r0, &func_009569f4, &svcExitProcess);
}
