/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u16 func_0015d420(u8 *self) {
    u8 *var_r0;

    var_r0 = LDP(void, self, 0x60);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u16, var_r0, 6));
    }
    return (u16) var_r0;
}
