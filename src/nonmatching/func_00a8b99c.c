/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dc10;
extern s32 data_00c441d0;
extern s32 func_002fda84;
extern s32 func_00a8ba1c;
extern s32 svcExitProcess;
extern s32 uIDCommonBack_DTI;
extern s32 uID_DTI;

void func_00a8b99c(void) {
    s32 **temp_r0;
    s32 *p;
    s32 *q;
    s32 *r;

    func_004f643c(&data_00c441d0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDCommonBack_DTI;
    q = &func_00a8ba1c;
    r = &uID_DTI;
    temp_r0 = MtDTI_MtDTI(p, q, r, 0x318, 0, 0, 0);
    *temp_r0 = &data_00b6dc10;
    func_00a443b0(temp_r0, &func_002fda84, &svcExitProcess);
}
