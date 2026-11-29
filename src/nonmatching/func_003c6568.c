/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002d2078(u8 *self);
void requestEffect();
void func_003c6568(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r2;
    u8 temp_r1;

    if (func_002d2078(arg1) != 0) {
        var_r2 = 0x34;
    } else {
        var_r2 = 0x32;
    }
    temp_r1 = LD(u8, LDP(void, arg0, 0xD5C), 0x87B);
    if (temp_r1 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 5;
    }
    requestEffect(LD(s32, arg0 + 0x1400, 0x2B4), (s32) temp_r1, var_r2, 0xA, (var_r0 + 0x35));
}
