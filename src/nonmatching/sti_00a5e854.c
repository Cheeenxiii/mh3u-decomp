/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b753e4;
extern s32 data_00b75418;
extern s32 data_00b7544c;
extern s32 data_00b75480;
extern s32 data_00b754b4;
extern u8 data_00c9f378;
extern s32 data_00d6d7f4;
extern s32 func_00875824;
extern s32 func_00a5e9a4;
extern s32 func_00a5e9c4;
extern s32 func_00a5e9e4;
extern s32 func_00a5ea0c;
extern s32 func_00a5ea34;
extern s32 nApplet_ErrorMessage_DTI;
extern s32 nApplet_ExtraPad_DTI;
extern s32 nApplet_HomeButton_DTI;
extern s32 nApplet_Sleep_DTI;
extern s32 nApplet_SoftwareKeyboard_DTI;
extern s32 svcExitProcess;

void sti_00a5e854(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f378, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &nApplet_Sleep_DTI, (s32) &func_00a5e9a4, (s32) &data_00d6d7f4, 0x28, 0, 0, 0) = &data_00b75480;
    *(s32 **) MtDTI_MtDTI((s32) &nApplet_HomeButton_DTI, (s32) &func_00a5e9c4, (s32) &data_00d6d7f4, 0xC0, 0, 0, 0) = &data_00b753e4;
    *(s32 **) MtDTI_MtDTI((s32) &nApplet_ErrorMessage_DTI, (s32) &func_00a5e9e4, (s32) &data_00d6d7f4, 0xFB0, 0, 0, 0) = &data_00b75418;
    *(s32 **) MtDTI_MtDTI((s32) &nApplet_SoftwareKeyboard_DTI, (s32) &func_00a5ea0c, (s32) &data_00d6d7f4, 0x43C, 0, 0, 0) = &data_00b7544c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nApplet_ExtraPad_DTI, (s32) &func_00a5ea34, (s32) &data_00d6d7f4, 0x20, 0, 0, 0);
    *temp_r0 = &data_00b754b4;
    func_00a443b0((s32) temp_r0, (s32) &func_00875824, (s32) &svcExitProcess);
}
