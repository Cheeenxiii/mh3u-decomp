/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void restart(u8 *arg0);
void setPartsData(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_r4;
    u32 temp_r7;
    u32 var_r5;
    u8 *temp_r0;

    var_r4 = 0;
    temp_r7 = (u32) (LD(u32, arg0, 0x10)) / arg2;
    var_r5 = 0;
    if (arg2 > 0U) {
        do {
            temp_r0 = LDP(u8, *(s32 *)(arg1 + (var_r5 * 4)), 4);
            LD(u32, temp_r0, 0x7C) = temp_r7;
            LD(s32, temp_r0, 0x68) = (s32) (LD(s32, arg0, 4) + (var_r4 << 5));
            LD(s32, temp_r0 + 0x68, 4) = (s32) (LD(s32, arg0 + 4, 4) + (var_r4 * 8));
            restart(temp_r0);
            var_r5 += 1;
            var_r4 += temp_r7;
        } while (arg2 > var_r5);
    }
}
