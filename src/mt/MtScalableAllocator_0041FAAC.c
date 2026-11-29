#include "types.h"
#include "ptr.h"

s32 func_0041faac(u8 *self) {
    u8 *var_r0;

    var_r0 = LDP(void, self, 0x6C);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(s32, var_r0, 0x50) & 1);
    }
    return (s32) var_r0;
}
