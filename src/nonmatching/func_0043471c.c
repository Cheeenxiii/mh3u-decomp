/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0043471c(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x354));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 0x5C))();
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
