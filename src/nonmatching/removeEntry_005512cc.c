/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(s32);

void removeEntry_005512cc(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r1;

    func_0022d080();
    var_r0 = 0;
loop_1:
    temp_r1 = (u8 *)(arg0 + (var_r0 * 0x178) + 0x2800 + 0x108);
    if ((*(s32 *)((u8 *)(temp_r1) + 0x168)) == arg1) {
        (*(s32 *)((u8 *)(temp_r1) + 0x168)) = 0;
        (*(s32 *)((u8 *)((temp_r1 + 0x168)) + 4)) = -2;
    } else {
        var_r0 += 1;
        if (var_r0 < 8) {
            goto loop_1;
        }
    }
    release_0022d104(arg0);
}
