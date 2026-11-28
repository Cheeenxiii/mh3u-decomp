#include "types.h"

s32 func_003c7814(u8 *);

void releaseNodes_0089cda4(u8 *arg0) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (var_r4 != NULL) {
        do {
            func_003c7814(var_r4);
            var_r4 = (*(void **)((u8 *)(var_r4) + 8));
        } while (var_r4 != NULL);
    }
}
