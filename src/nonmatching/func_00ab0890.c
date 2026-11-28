/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ef5f0();
s32 func_004efe80(s32 *, s32, s32 *);
s32 func_00a443b0(s32, s32 *, s32 *);
extern s32 data_00caa1a8;
extern s32 data_00d95224;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void func_00ab0890(void) {
    func_004ef5f0();
    (*(s32 *)((u8 *)(&data_00caa1a8) + 0)) = 0;
    (*(s32 *)((u8 *)(&data_00caa1a8) + 4)) = 0;
    func_00a443b0(func_004efe80(&data_00d95224, 0x20000000, &svcExitProcess), &func_004efedc, &svcExitProcess);
}
