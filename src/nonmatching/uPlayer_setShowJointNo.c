/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_001988c0(s32 arg0);
void uPlayer_setShowJointNo(u8 *arg0, s8 arg1, f32 farg0) {
    u8 *temp_r2;
    u8 *temp_r4;

    temp_r2 = LDP(void, arg0, 0xD5C);
    temp_r4 = arg0 + 0xC00;
    LD(f32, temp_r2 + 0xEB0, 4) = farg0;
    LD(f32, temp_r2, 0xEB0) = farg0;
    LD(s8, LDP(void, arg0, 0xD5C), 0xE9F) = arg1;
    LD(s16, LDP(void, temp_r4, 0x15C), 0xEBC) = (s16) func_001988c0((s32) arg0);
    LD(s16, LDP(void, temp_r4, 0x15C), 0xEBE) = -1;
}
