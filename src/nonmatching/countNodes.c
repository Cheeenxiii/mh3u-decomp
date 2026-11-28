/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void countNodes(u8 *arg0) {
    u8 *var_r1;

    var_r1 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r1 != NULL) {
        do {
            var_r1 = (*(void **)((u8 *)(var_r1) + 0x34));
        } while (var_r1 != NULL);
    }
}
