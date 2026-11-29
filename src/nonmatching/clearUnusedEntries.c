/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c1bff8;

s32 clearUnusedEntries(void) {
    s32 temp_r3_2;
    u8 var_r1;
    u8 *temp_r2;
    u8 *temp_r3;

    var_r1 = 0;
    do {
        temp_r2 = (u8 *) (data_00c1bff8 + (var_r1 * 4));
        temp_r3 = LDP(void, temp_r2, 0x14);
        if (temp_r3 != NULL) {
            temp_r3_2 = LD(s32, temp_r3, 4) & 7;
            if ((temp_r3_2 != 2) && (temp_r3_2 != 1)) {
                LDP(void, temp_r2, 0x14) = NULL;
            }
        }
        var_r1 += 1;
    } while ((u32) var_r1 < 0x20U);
    return 1;
}
