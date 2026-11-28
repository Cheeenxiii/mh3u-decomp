/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ff48;
extern s32 data_00c45208;
extern s32 func_004551a4;
extern s32 func_00aaac28;
extern s32 svcExitProcess;
extern s32 uIDOptLanguageSelect_DTI;
extern s32 uID_DTI;

void func_00aaaba8(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c45208, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDOptLanguageSelect_DTI, &func_00aaac28, &uID_DTI, 0x1F8, 0, 0, 0);
    *temp_r0 = &data_00b6ff48;
    func_00a443b0(temp_r0, &func_004551a4, &svcExitProcess);
}
