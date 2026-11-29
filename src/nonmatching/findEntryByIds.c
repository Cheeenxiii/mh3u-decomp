/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryByIds(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r3;
    u8 *temp_r0;

    var_r3 = 0;
    while ((u32) (*(u32 *)(arg0 + 0x1518)) > var_r3) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x1400 + 0x114) + 0x10) + (var_r3 * 4);
        temp_r0 = *(u8 **)temp_r0;
        if (((*(s32 *)(temp_r0 + 8)) == arg1) && ((*(s32 *)(temp_r0 + 0xC)) == arg2)) {
            return (*(s32 *)(temp_r0 + 4));
        }
        var_r3 += 1;
    }
    return 0;
}
