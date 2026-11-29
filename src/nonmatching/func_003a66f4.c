/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
f32 lock_0010b740(s32 arg0);
s32 signal(u8 *arg0);
void uSoundSequence_release(s32 arg0);
void func_003a66f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r4;

    temp_r0 = arg0 + 0x400 + 0x3C8;
    lock_0010b740(temp_r0);
    uSoundSequence_release(arg0);
    temp_r4 = (u8 *) (arg0 + (arg2 * 4));
    temp_r0_2 = LD(s32, temp_r4, 0x4C);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
        LD(s32, temp_r4, 0x4C) = 0;
    }
    LD(s32, temp_r4, 0x4C) = arg1;
    if (arg1 != 0) {
        func_0097dff4((u8 *) arg1);
    }
    signal((u8 *) temp_r0);
}
