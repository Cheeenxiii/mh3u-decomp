#include "types.h"
#include "ptr.h"

u32 findIndexById(s32 arg0, s32 arg1) {
    u32 var_ip;
    u32 var_r0;

    var_ip = -1U;
    var_r0 = 0;
loop_1:
    if (LD(u16, arg0 + (var_r0 * 4), 0x113A) == arg1) {
        var_ip = var_r0;
    } else {
        var_r0 += 1;
        if (var_r0 < 8U) {
            goto loop_1;
        }
    }
    return var_ip;
}
