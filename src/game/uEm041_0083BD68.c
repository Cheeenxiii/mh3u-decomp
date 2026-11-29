#include "types.h"
#include "ptr.h"

s32 uEm041_isEmFlagOn(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(u16, LDP(void, arg0 + 0x1800, 0x248), 0x7E0) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
