#include "types.h"
#include "ptr.h"

u32 func_0015d460(u8 *self) {
    u8 *var_r0;

    var_r0 = LDP(void, self, 0x60);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) ((u32) (LD(s32, var_r0, 0xC) & 0x01000000) >> 0x18);
    }
    return (u32) var_r0;
}
