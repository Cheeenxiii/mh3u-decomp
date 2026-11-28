#include "types.h"

void func_00528884(u8 *arg0) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x18));
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x40))(var_r4);
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x1C8));
        } while (var_r4 != NULL);
    }
    (*(void **)((u8 *)(arg0) + 0x18)) = NULL;
}
