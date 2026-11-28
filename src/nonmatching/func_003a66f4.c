/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_0010b740();
s32 uSoundSequence_release(s32);
s32 signal(s32);
void func_0097dff4(u32);
void func_0097e030(s32);

void func_003a66f4(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x400 + 0x3C8);
    lock_0010b740();
    uSoundSequence_release(arg0);
    temp_r4 = (u8 *)arg0 + (arg2 * 4);
    if ((*(s32 *)(temp_r4 + 0x4C)) != 0) {
        func_0097e030(arg0);
        (*(s32 *)(temp_r4 + 0x4C)) = 0;
    }
    (*(s32 *)(temp_r4 + 0x4C)) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
    signal(arg0 + 0x400 + 0x3C8);
}
