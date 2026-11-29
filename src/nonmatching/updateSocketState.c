/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0029f7f0(u8 *arg0, s32 arg1, s32);

extern s32 func_002a0504(u8 *arg0);
s32 updateSocketState(u8 *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = LD(s32, arg0 + 0x18, 0x250);
    if (temp_r3 != 0) {
        if (temp_r3 != 1) {
            return -1;
        }
        return func_0029f7f0(arg0, arg1, arg1);
    }
    return func_002a0504(arg0);
}
