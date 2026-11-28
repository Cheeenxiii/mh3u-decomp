/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_005f9cac(u8 *arg1) {
    s16 a;
    s16 b;
    s16 c;
    u8 var_r0;

    a = *(s16 *)(arg1 + 0xA);
    b = *(s16 *)(arg1 + 8);
    if (b != a - 1) {
        return 9;
    }
    c = *(s16 *)(arg1 + 6);
    var_r0 = c % 9;
    if (var_r0 == 0) {
        return 9;
    }
    return var_r0;
}
