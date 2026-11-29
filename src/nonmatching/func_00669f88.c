/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uPlayer_startMotion_006486c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, int);

extern void func_00669fd0(u8 *arg0);
void func_00669f88(u8 *arg0, s8 arg1, s32 arg2) {
    s32 var_r2;
    u8 *temp_r5;

    LD(s8, LDP(void, arg0, 0xD5C), 0x14) = arg1;
    temp_r5 = LDP(void, arg0, 0xD5C);
    if (arg1 == 2) {
        var_r2 = 1;
        LD(s8, temp_r5, 0x18) = 1;
    } else {
        var_r2 = 0;
        LD(s8, temp_r5, 0x18) = 1;
    }
    uPlayer_startMotion_006486c0((s32) arg0, 0, var_r2, 0, 0);
    func_00669fd0(arg0);
}
