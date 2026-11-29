#include "types.h"
#include "ptr.h"

s32 func_0015d40c(u8 *self) {
    u8 *var_r0;

    var_r0 = LDP(void, self, 0x60);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(s32, var_r0, 0xC) & ~0xFF000000);
    }
    return (s32) var_r0;
}
