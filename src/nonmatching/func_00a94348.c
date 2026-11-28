/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **func_0054c8b8(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7643c;
extern s32 data_00caa0b8;
extern s32 data_00d6d7f4;
extern s32 func_0094850c;
extern s32 func_00a943c8;
extern s32 nNetwork_Connect_DTI;
extern s32 svcExitProcess;

void func_00a94348(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    func_004f643c(&data_00caa0b8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &nNetwork_Connect_DTI;
    p2 = &func_00a943c8;
    p3 = &data_00d6d7f4;
    temp_r0 = func_0054c8b8(p1, p2, p3, 0x3F8, 0, 0, 0);
    *temp_r0 = &data_00b7643c;
    func_00a443b0(temp_r0, &func_0094850c, &svcExitProcess);
}
