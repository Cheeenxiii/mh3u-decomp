/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 lock_0010b740(s32 arg0);
s32 signal(u8 *arg0);
s32 func_003fbcf4();
s32 func_009688a0(u8 *, s32);

void func_003a5c38(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = arg0 + 0x400 + 0x3BC;
    lock_0010b740((s32) temp_r0);
    LD(s32, arg0, 0x40) = func_003fbcf4();
    func_009688a0(arg0, func_003fbcf4());
    signal(temp_r0);
}
