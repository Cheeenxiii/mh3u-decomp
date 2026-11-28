/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f734;
extern s32 data_00c451e8;
extern s32 data_00d46fc8;
extern s32 func_003f60bc;
extern s32 func_00a9c0f4;
extern s32 svcExitProcess;
extern s32 uID_DTI;

void func_00a9c074(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c451e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&data_00d46fc8, &func_00a9c0f4, &uID_DTI, 0x5A0, 0, 0, 0);
    *temp_r0 = &data_00b6f734;
    func_00a443b0(temp_r0, &func_003f60bc, &svcExitProcess);
}
