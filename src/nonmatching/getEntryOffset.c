/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *getEntryOffset(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_hi;
    u32 temp_r0;

    temp_r0 = LD(u32, arg0, 0x60);
    var_hi = temp_r0 > 0U;
    if (temp_r0 != 0) {
        var_hi = (u32) (LD(u32, temp_r0, 8)) > arg1;
    }
    if (!var_hi) {
        return NULL;
    }
    return (u8 *) (temp_r0 + LD(s32, temp_r0 + 0x10 + (arg1 * 8), 4));
}
