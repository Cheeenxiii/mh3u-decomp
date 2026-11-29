/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 lock_0010b740(s32 arg0);
s32 signal(u8 *arg0);
void uSoundSequence_release(s32 arg0);
void func_003a6664(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x400 + 0x3C8;
    lock_0010b740(temp_r0);
    uSoundSequence_release(arg0);
    signal((u8 *) temp_r0);
}
