/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7783c;
extern s32 data_00c9ea30;
extern s32 data_00d58658;
extern s32 func_009ea94c;
extern s32 func_00a65f4c;
extern s32 svcExitProcess;
extern s32 uShell024_DTI;

void func_00a65ecc(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    func_004f643c(&data_00c9ea30, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &uShell024_DTI;
    p2 = &func_00a65f4c;
    p3 = &data_00d58658;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x470, 0, 0, 0);
    *temp_r0 = &data_00b7783c;
    func_00a443b0(temp_r0, &func_009ea94c, &svcExitProcess);
}
