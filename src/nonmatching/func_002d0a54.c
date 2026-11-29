/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002d2078(u8 *self);
void requestEffect(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_002d0a54(u8 *arg0, u8 *arg1) {
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r5;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x2400, 0x298);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 0x208);
        if ((temp_r0_2 != 0x20) && (temp_r0_2 != 0x23)) {
            var_r5 = 8;
        } else {
            var_r5 = 7;
        }
        if (func_002d2078(arg1) != 0) {
            var_r2 = 0x11;
        } else {
            var_r2 = 7;
        }
        requestEffect(LD(s32, arg0 + 0x2000, 0x690), (s32) (LD(u8, LDP(void, arg0, 0xD5C), 0x3C)), var_r2, var_r5);
    }
}
