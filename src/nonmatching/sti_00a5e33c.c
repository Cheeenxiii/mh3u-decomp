/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004efe80(u8 *arg0, s32 arg1, s32 arg2);
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2, s32);
extern s32 data_00cb9108;
extern u8 data_00d9990c;
extern s32 func_004efedc;
extern s32 svcExitProcess;

void sti_00a5e33c(s32 arg0, s32 arg1, s32 arg2) {
    LD(s8, &data_00cb9108, 2) = 1;
    func_00a443b0(func_004efe80(&data_00d9990c, 1, arg2), (s32) &func_004efedc, (s32) &svcExitProcess, arg2);
}
