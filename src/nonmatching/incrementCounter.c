/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u16 incrementCounter(u8 *arg0) {
    u16 var_r1;

    var_r1 = (u16) (LD(u16, arg0, 0x1EC) + 1);
    LD(u16, arg0, 0x1EC) = var_r1;
    if ((u32) var_r1 > 0xEA60U) {
        var_r1 = 0;
        LD(u16, arg0, 0x1EC) = 0U;
    }
    return (u16) var_r1;
}
