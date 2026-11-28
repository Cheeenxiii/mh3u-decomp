/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003b1fb4(s32);
s32 lock_00872e5c();
s32 release_00872edc(s32);

void func_00889f00(s32 arg0) {
    lock_00872e5c();
    func_003b1fb4(arg0 + 0xC000 + 0x420);
    release_00872edc(arg0);
}
