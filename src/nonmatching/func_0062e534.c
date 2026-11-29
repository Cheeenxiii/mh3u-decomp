/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_0062e534(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r1;
    u8 *temp_r0;

    var_r1 = arg1;
    if (((var_r1 != 0) || (var_r1 = LD(s32, LDP(void, arg0 + 0xAC00, 0x398), 0x3C), (var_r1 != 0))) && (arg2 < 3U)) {
        temp_r0 = (u8 *) ((arg2 * 0xB) + var_r1);
        if (LD(u8, temp_r0 + 0x1E8, 3) != 0) {
            return (LD(u8, temp_r0, 0x1E8));
        }
    }
    return 0U;
}
