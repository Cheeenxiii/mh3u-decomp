/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 lock_0010b740(s32 arg0);
s32 signal();
s32 rGUI_copyMemory(s32, s32, s32);

void func_002c75b0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        return;
    }
    if (arg2 < 0x10) {
        return;
    }
    lock_0010b740(arg0 + 0x520);
    rGUI_copyMemory(arg1, arg0 + 0x214, 0x280);
    signal(arg0 + 0x520);
}
