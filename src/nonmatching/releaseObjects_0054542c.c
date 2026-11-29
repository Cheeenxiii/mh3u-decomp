/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn10(u8 *);
void releaseObjects_0054542c(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r4 = 0x7F;
    do {
        temp_r0 = (u8 *) (arg0 + (var_r4 * 0x108));
        temp_r0_2 = LDP(void, temp_r0, 0x414D8);
        if (temp_r0_2 != NULL) {
            temp_r1 = LD(s32, temp_r0_2, 4) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                LDP(void, temp_r0, 0x414D8) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                VCALL(temp_r0_2, 0x10, VFn10)(temp_r0_2);
                LDP(void, temp_r0, 0x414D8) = NULL;
            }
        }
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
