/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003a4a14(s32 arg0);
f32 lock_0010b740(s32 arg0);
s32 signal(u8 *arg0);
void func_003a662c(u8 *arg0) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x7B4) != 2) {
        temp_r0 = arg0 + 0x400 + 0x3C8;
        lock_0010b740((s32) temp_r0);
        func_003a4a14((s32) arg0);
        signal(temp_r0);
    }
}
