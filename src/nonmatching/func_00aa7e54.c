/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fb84;
extern s32 data_00b6fb98;
extern s32 data_00d6d7f4;
extern s32 data_00d8bd30;
extern s32 data_00d8c090;
extern s32 func_0042902c;
extern s32 func_00aa7ed8;
extern s32 func_00aa7f10;
extern s32 svcExitProcess;
extern s32 uColorCorrectFilter_Corrector_DTI;

void func_00aa7e54(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&uColorCorrectFilter_Corrector_DTI, &func_00aa7ed8, &data_00d6d7f4, 0x30, 0, 0, 0) = &data_00b6fb98;
    temp_r0 = MtDTI_MtDTI(&data_00d8bd30, &func_00aa7f10, &data_00d8c090, 0x608, 0, 0, 0);
    *temp_r0 = &data_00b6fb84;
    func_00a443b0(temp_r0, &func_0042902c, &svcExitProcess);
}
