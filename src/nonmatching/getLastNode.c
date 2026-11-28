/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void getLastNode(u8 *arg0) {
    u8 *temp_r1;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r0 != NULL) {
loop_1:
        temp_r1 = (*(void **)((u8 *)(var_r0) + 0x34));
        if (temp_r1 != NULL) {
            var_r0 = temp_r1;
            goto loop_1;
        }
    }
}
