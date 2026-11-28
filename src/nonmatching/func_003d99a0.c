/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003f5cd0();

void func_003d99a0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + (arg1 * 4);
    if (arg2 != 0) {
        if (func_003f5cd0() != 0) {
            (*(s32 *)(temp_r4 + 0x610)) = 1;
            return;
        }
    }
    (*(s32 *)(temp_r4 + 0x610)) = 0;
}
