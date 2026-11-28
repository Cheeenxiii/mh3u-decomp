/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001414d4(s32, s32);

void releaseEntries_003b91ac(u8 *arg0) {
    s32 temp_r0;
    u32 temp_r6;
    u32 var_r4;

    temp_r6 = *(u32 *)(arg0 + 0x40);
    var_r4 = 0;
    if (temp_r6 > 0U) {
        do {
            if (*(u32 *)(arg0 + 0x40) > var_r4) {
                temp_r0 = *(s32 *)(*(s32 *)(arg0 + 0x4C) + var_r4 * 4);
                if (temp_r0 != 0) {
                    func_001414d4(temp_r0, 0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}
