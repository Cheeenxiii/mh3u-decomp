/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a443b0(s32 arg0, s32 arg1);
extern s32 data_00b3a880;
extern s32 data_00d8fbe4;
extern s32 func_005376ec;
extern s32 svcExitProcess;

void sti_00a5fcd8(void) {
    LD(s32, &data_00d8fbe4, 4) = 0;
    LD(s32, &data_00d8fbe4, 8) = 0;
    LD(s32, &data_00d8fbe4, 0xC) = 0;
    LDP(s32, &data_00d8fbe4, 0) = &data_00b3a880;
    func_00a443b0((s32) &data_00d8fbe4, (s32) &func_005376ec);
}
