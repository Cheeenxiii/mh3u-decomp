/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSharedMemory_DTI;
extern s32 data_00b6d908;
extern s32 data_00c17988;
extern s32 func_002d95a8;
extern s32 func_00aa8ed0;
extern s32 nNetwork_nSharedMemory_Object_DTI;
extern s32 svcExitProcess;

void func_00aa8e50(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;

    func_004f643c(&data_00c17988, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r1 = &func_00aa8ed0;
    temp_r2 = &nNetwork_nSharedMemory_Object_DTI;
    temp_r0 = MtDTI_MtDTI(&cSharedMemory_DTI, temp_r1, temp_r2, 0x960, 0, 0, 0);
    *temp_r0 = &data_00b6d908;
    func_00a443b0(temp_r0, &func_002d95a8, &svcExitProcess);
}
