/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtNetObject_DTI;
extern s32 MtNetUniqueId_DTI;
extern s32 data_00b6d7ec;
extern s32 data_00ca9d80;
extern s32 func_002ca5fc;
extern s32 func_00a77d98;
extern s32 svcExitProcess;

void func_00a77d18(void) {
    s32 **temp_r0;

    func_004f643c(&data_00ca9d80, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&MtNetUniqueId_DTI, &func_00a77d98, &MtNetObject_DTI, 0x70, 0, 0, 0);
    *temp_r0 = &data_00b6d7ec;
    func_00a443b0(temp_r0, &func_002ca5fc, &svcExitProcess);
}
