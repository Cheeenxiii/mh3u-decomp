/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u16 incrementCounter_0098209c(s32 arg0) {
    u16 var_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x14);
    var_r1 = (u16) (LD(u16, temp_r0, 0xC) + 1);
    LD(u16, temp_r0, 0xC) = var_r1;
    if ((u32) var_r1 >= 0xEA60U) {
        var_r1 = 0;
        LD(u16, temp_r0, 0xC) = 0U;
    }
    return (u16) var_r1;
}
