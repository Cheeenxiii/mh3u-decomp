/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a443b0(s32 arg0, s32 arg1, s32 arg2, s32);
extern s32 data_00b3aa14;
extern s32 data_00d8fc00;
extern s32 release_004e5510;
extern s32 svcExitProcess;

void sti_00a53fc0(void) {
    LDP(s32, &data_00d8fc00, 0) = &data_00b3aa14;
    LD(s32, &data_00d8fc00, 4) = 0;
    LD(s8, &data_00d8fc00, 8) = 0;
    func_00a443b0((s32) &data_00d8fc00, (s32) &release_004e5510, (s32) &svcExitProcess, data_00b3aa14);
}
