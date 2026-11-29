/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002d2078(u8 *self);
void requestEffect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *);
void func_002d0e2c(u8 *arg0, u8 *arg1) {
    s32 var_r2;

    if (func_002d2078(arg1) != 0) {
        var_r2 = 0x12;
    } else {
        var_r2 = 8;
    }
    requestEffect(LD(s32, arg0 + 0x2000, 0x690), (s32) (LD(u8, LDP(void, arg0, 0xD5C), 0x3C)), var_r2, 8, arg1);
}
