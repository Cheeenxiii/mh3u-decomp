/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0051e22c(s32 arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(void ***)(temp_r5 + 0x6C);
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 0x5C))();
        }
        temp_r0_2 = *(void ***)(temp_r5 + 0x8C);
        if (temp_r0_2 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0_2) + 0x5C))();
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
