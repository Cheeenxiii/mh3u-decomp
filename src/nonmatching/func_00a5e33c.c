/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004efe80(s32 *, s32);
s32 func_00a443b0(s32, s32 *, s32 *);
extern s32 data_00cb9108;
extern s32 data_00d9990c;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void func_00a5e33c(void) {
    (*(s8 *)((u8 *)(&data_00cb9108) + 2)) = 1;
    func_00a443b0(func_004efe80(&data_00d9990c, 1), &func_004efedc, &svcExitProcess);
}
