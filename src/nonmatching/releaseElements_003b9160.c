/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001414d4(s32 arg0, s32 arg1);
void releaseElements_003b9160(u8 *arg0) {
    s32 temp_r0;
    u32 temp_r6;
    u32 var_r4;

    temp_r6 = LD(u32, arg0, 0x40);
    var_r4 = 0;
    if (temp_r6 > 0U) {
        do {
            if ((u32) (LD(u32, arg0, 0x40)) > var_r4) {
                temp_r0 = *(s32 *)(LD(s32, arg0, 0x4C) + (var_r4 * 4));
                if (temp_r0 != 0) {
                    func_001414d4(temp_r0, 1);
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}
