/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b77850;
extern s32 data_00c9ea70;
extern s32 data_00d58658;
extern s32 func_009ec678;
extern s32 func_00a65fe4;
extern s32 svcExitProcess;
extern s32 uShell025_DTI;

void func_00a65f64(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c9ea70, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uShell025_DTI, &func_00a65fe4, &data_00d58658, 0x490, 0, 0, 0);
    *temp_r0 = &data_00b77850;
    func_00a443b0(temp_r0, &func_009ec678, &svcExitProcess);
}
