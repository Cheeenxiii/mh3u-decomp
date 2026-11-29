/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 lock_0010b740(s32 arg0, s32);
s32 signal();
u16 findEntryByParams(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_r2;
    u16 *var_r1;
    u16 var_r6;
    u8 *var_r0;

    var_r6 = 0;
    lock_0010b740(arg0 + 0x520, var_r2);
    var_r2 = 0x10;
    var_r0 = (u8 *) (arg0 + 0x400 + 0x98);
    var_r1 = (u16 *) (arg0 + 0x238);
    do {
        temp_ip = LD(s32, var_r0, 0);
        temp_r3 = LD(s32, var_r0, 4);
        var_r0 = var_r0 + 4 + 4;
        if (((temp_r3 ^ arg3) | (temp_ip ^ arg2)) == 0) {
            var_r6 = *var_r1;
        }
        var_r2 -= 1;
        var_r1 += 0x28;
    } while (var_r2 != 0);
    signal(arg0 + 0x520);
    return var_r6;
}
