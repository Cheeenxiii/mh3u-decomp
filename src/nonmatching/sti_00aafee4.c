/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00d8c550;
extern s32 func_004e4ff0;
extern s32 svcExitProcess;

void sti_00aafee4(void) {
    LD(s32, &data_00d8c550, 0) = 0;
    LD(s32, &data_00d8c550, 4) = 0;
    LD(s32, &data_00d8c550, 8) = -1;
    func_00a443b0((s32) &data_00d8c550, (s32) &func_004e4ff0, (s32) &svcExitProcess);
}
