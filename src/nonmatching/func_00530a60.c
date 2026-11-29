/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003664d4(s32 arg0, s32 arg1, s32 arg2);
void uIDCommonPauch_setFlag(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn35(void *);
void func_00530a60(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x84);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x35, VFn35)(temp_r0);
        LD(s32, LDP(u8, arg0, 0x84), 0x480) = 0x100;
        uIDCommonPauch_setFlag(LDP(u8, arg0, 0x84), 0x100, 1);
        if (arg2 != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        func_003664d4((s32) (LDP(u8, arg0, 0x84)), arg1, var_r2);
    }
}
