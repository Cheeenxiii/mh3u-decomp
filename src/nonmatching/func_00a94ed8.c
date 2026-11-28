/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ea68;
extern s32 data_00c9c6e8;
extern s32 func_003b5c58;
extern s32 func_00a94f58;
extern s32 svcExitProcess;
extern s32 uCharacterLight_DTI;
extern s32 uInfiniteLight_DTI;

void func_00a94ed8(void) {
    s32 **temp_r0;
    s32 *p;
    s32 *q;

    func_004f643c(&data_00c9c6e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uCharacterLight_DTI;
    q = &func_00a94f58;
    temp_r0 = MtDTI_MtDTI(p, q, &uInfiniteLight_DTI, 0x100, 0, 0, 0);
    *temp_r0 = &data_00b6ea68;
    func_00a443b0(temp_r0, &func_003b5c58, &svcExitProcess);
}
