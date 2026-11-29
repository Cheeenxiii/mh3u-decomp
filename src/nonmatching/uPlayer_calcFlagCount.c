/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uPlayer_calcFlagCount(u8 *arg0) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = 0;
    var_r2 = 0x20;
    do {
        if (LD(s32, LDP(void, arg0, 0xD5C), 0x6D0) & (1 << var_r1)) {

        }
        var_r2 -= 1;
        var_r1 += 1;
    } while (var_r2 != 0);
}
