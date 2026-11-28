/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004efe80(s32 *, s32, s32 *);
s32 func_00a443b0(s32, s32 *, s32 *);
extern s32 data_00d993b0;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void func_00a61f78(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    func_00a443b0(func_004efe80(&data_00d993b0, 0x20000000, &svcExitProcess), &func_004efedc, &svcExitProcess);
}
