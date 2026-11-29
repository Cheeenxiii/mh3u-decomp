/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_006715d8(u8 *arg0, s32 arg1) {
    s16 temp_r1;
    s16 temp_r3;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r3 = LD(s16, temp_r0, 0x46A);
    if ((s32) temp_r3 < 0x96) {
        temp_r1 = (s16) (arg1 + temp_r3);
        LD(s16, temp_r0, 0x46A) = temp_r1;
        if ((s32) temp_r1 >= 0x96) {
            LD(s16, LDP(void, arg0 + 0xC00, 0x15C), 0x46A) = 0x96;
        }
    }
}
