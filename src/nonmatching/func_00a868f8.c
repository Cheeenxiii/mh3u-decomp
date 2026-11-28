/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d6cc;
extern s32 data_00c9c6f8;
extern s32 func_002c3588;
extern s32 func_00a86978;
extern s32 svcExitProcess;
extern s32 uInfiniteLight_DTI;
extern s32 uShadowLight_DTI;

void func_00a868f8(void) {
    s32 **temp_r0;
    s32 *shadow;
    s32 *infinite;

    func_004f643c(&data_00c9c6f8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    shadow = &uShadowLight_DTI;
    infinite = &uInfiniteLight_DTI;
    temp_r0 = MtDTI_MtDTI(shadow, &func_00a86978, infinite, 0x120, 0, 0, 0);
    *temp_r0 = &data_00b6d6cc;
    func_00a443b0(temp_r0, &func_002c3588, &svcExitProcess);
}
