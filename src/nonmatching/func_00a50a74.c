/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setEntry_004f5110();
s32 initMersenneTwister(s32 *, s32 *, s32 *);
s32 func_00a443b0(s32, s32 *, s32 *);
extern s32 data_00d98928;
extern s32 func_004f5134;
extern s32 func_004f51ac;
extern s32 svcExitProcess;

void func_00a50a74(void) {
    setEntry_004f5110();
    func_00a443b0(initMersenneTwister(&data_00d98928, &func_004f5134, &svcExitProcess), &func_004f51ac, &svcExitProcess);
}
