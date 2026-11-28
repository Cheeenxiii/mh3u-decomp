/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void calcLog2(u32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 >= 1U) {
        do {
            var_r0 += 1;
        } while (arg0 >= (u32) (1 << var_r0));
    }
}
