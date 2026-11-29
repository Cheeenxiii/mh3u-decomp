/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_003f5cd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, int);
void func_003d99a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + (arg1 * 4));
    if ((arg2 != 0) && (func_003f5cd0(arg0, arg1, arg2, arg3, 0) != 0)) {
        LD(s32, temp_r4, 0x610) = 1;
        return;
    }
    LD(s32, temp_r4, 0x610) = 0;
}
