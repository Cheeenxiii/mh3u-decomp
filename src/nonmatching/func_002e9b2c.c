/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002d9550(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_002e612c(u8 *arg0);
s32 setEntry_002d9650(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00b04e08;

s32 func_002e9b2c(u8 *arg0, s32 arg1, s8 *arg2) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x570);
    if (temp_r0 == NULL) {
        var_r0 = 0;
        *arg2 = -1;

        return var_r0;
    }
    if (LD(s32, temp_r0, 0x938) == 0) {
        *arg2 = -1;

        return 0;
    }
    if ((func_002e612c(arg0) != 0) && (setEntry_002d9650(LDP(u8, arg0, 0x570), arg1, 0, 0) != 0)) {
        func_002d9550((s32) (LDP(u8, arg0, 0x570)), (s32) arg0, LD(s32, &data_00b04e08, 0), LD(s32, &data_00b04e08, 4));
        *arg2 = 0;
        var_r0 = 1;
        LDP(s8, arg0, 0x578) = arg2;
        return var_r0;
    }
    *arg2 = -1;
    return 0;
}
