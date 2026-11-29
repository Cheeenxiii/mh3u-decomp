/* name: exitProcess */
#include "types.h"

void callAllCallbacks(void);
s32 func_00100024();
void func_00100194(void);
s32 func_001001e0();
void func_001001f8(void);
s32 func_001011e0();
void func_00afe278(void);
s32 mtMain();

__declspec(noreturn) void svcExitProcess(void) {
    func_00100024();
    func_00100194();
    func_001011e0();
    func_001001f8();
    func_00afe278();
    callAllCallbacks();
    func_001001e0();
    mtMain();
}
