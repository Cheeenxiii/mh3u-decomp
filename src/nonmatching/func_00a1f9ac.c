/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_00a1f9ac(u8 *arg0) {
    s32 temp_r1;
    u32 var_r0;

    temp_r1 = LD(s32, arg0, 0x2C);
    if (temp_r1 & 2) {
        return arg0;
    }
    var_r0 = (u32) (temp_r1 & 0x400) >> 0xA;
    if ((var_r0 != 0) || (var_r0 = (u32) (temp_r1 & 0x2000) >> 0xD, (var_r0 != 0))) {

    }
    return (u8 *) var_r0;
}
