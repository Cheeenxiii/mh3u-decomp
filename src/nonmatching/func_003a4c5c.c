/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 lock_0010b740(s32 arg0);
s32 signal(u8 *arg0);
void func_003a4c5c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = arg0 + 0x400 + 0x3BC;
    lock_0010b740(temp_r0);
    temp_r0_2 = (u8 *) (arg0 + (arg2 * 0x70));
    LD(s32, temp_r0_2, 0xD8) = (s32) (LD(s32, temp_r0_2, 0xD8) | 0x20000000);
    LD(s32, temp_r0_2 + 0xD8, 0x1C) = arg1;
    signal((u8 *) temp_r0);
}
