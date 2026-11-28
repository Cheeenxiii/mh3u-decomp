/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71e74;
extern s32 data_00b71ea8;
extern s32 data_00d6d7f4;
extern s32 func_0053d16c;
extern s32 func_00a845fc;
extern s32 func_00a8461c;
extern s32 nYuv_RgbBuffer_DTI;
extern s32 nYuv_YuvBuffer_DTI;
extern s32 svcExitProcess;

void func_00a84578(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&nYuv_YuvBuffer_DTI, &func_00a845fc, &data_00d6d7f4, 0x24, 0, 0, 0) = &data_00b71ea8;
    temp_r0 = MtDTI_MtDTI(&nYuv_RgbBuffer_DTI, &func_00a8461c, &data_00d6d7f4, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b71e74;
    func_00a443b0(temp_r0, &func_0053d16c, &svcExitProcess);
}
