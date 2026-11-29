/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0083a628(u8 *arg0, s32);
void clearActors(s32 arg0) {
    s32 temp_r0_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;

    var_r4 = 0;
    do {
        temp_r1 = (u8 *) (arg0 + (var_r4 * 4));
        temp_r0 = LDP(u8, temp_r1, 0x14);
        if (temp_r0 != NULL) {
            temp_r0_2 = LD(s32, temp_r0, 4) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                LDP(u8, temp_r1, 0x14) = NULL;
            }
        }
        temp_r0_3 = LDP(u8, temp_r1, 0x14);
        if ((temp_r0_3 != NULL) && (LD(s32, temp_r0_3, 0xDEC) & 1)) {
            func_0083a628(temp_r0_3, temp_r0_2);
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}
