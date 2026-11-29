#include "types.h"
#include "ptr.h"

s32 isFlagSet_00642a80(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(u8, arg0, 0x140) & 1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
