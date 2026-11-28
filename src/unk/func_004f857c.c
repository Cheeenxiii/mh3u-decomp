/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004f857c(void **arg0, s32 arg1) {
    u8 *var_r2;
    u8 *temp_ip;
    u32 mask;

    var_r2 = *arg0;
loop_1:
    temp_ip = var_r2 + 8;
    var_r2 = *(u8 **)(var_r2 + 0xC);
    if (var_r2 != temp_ip) {
loop_2:
        if (*(u8 *)(var_r2 + 0xC) == 4) {
            mask = 1 << (*(u8 *)(var_r2 + 0xE));
            if (arg1 & mask) {
                var_r2 = *(u8 **)(var_r2 + 8);
                *arg0 = var_r2;
                goto loop_1;
            }
        }
        var_r2 = *(u8 **)(var_r2 + 4);
        if (var_r2 != temp_ip) {
            goto loop_2;
        }
    }
}
