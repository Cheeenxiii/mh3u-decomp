/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71da4;
extern s32 data_00d6d7f4;
extern s32 func_0053b640;
extern s32 func_00ab03b4;
extern s32 nHID_CameraCalibrationData_DTI;
extern s32 svcExitProcess;

void func_00ab0364(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *a;
    s32 *b;

    zero = 0;
    a = &nHID_CameraCalibrationData_DTI;
    b = &data_00d6d7f4;
    temp_r0 = MtDTI_MtDTI(a, &func_00ab03b4, b, 0x44, zero, zero, zero);
    *temp_r0 = &data_00b71da4;
    func_00a443b0(temp_r0, &func_0053b640, &svcExitProcess);
}
