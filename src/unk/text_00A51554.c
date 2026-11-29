#include "types.h"

s32 func_004efe80(u8 *arg0, s32 arg1, s32 arg2);
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern u8 data_00d9519c;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void func_00a5155c(s32 arg0, s32 arg1, s32 arg2) {
    func_00a443b0(func_004efe80(&data_00d9519c, 2, arg2), (s32) &func_004efedc, (s32) &svcExitProcess);
}
