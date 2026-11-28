#include "types.h"

s32 func_0086ec9c(u8 *);
extern u8 *data_00ca898c;

void func_0063f788(void) {
    s32 temp_r0;
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(data_00ca898c) + 0x128));
    if (var_r4 != NULL) {
        do {
            temp_r0 = (*(s32 *)((u8 *)(var_r4) + 4)) & 7;
            if ((temp_r0 != 2) && (temp_r0 != 1)) {

            } else {
                func_0086ec9c(var_r4);
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0xC));
        } while (var_r4 != NULL);
    }
}
