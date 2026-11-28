/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f2efc(u8 *arg0, u32 arg1) {
    u8 *sp0;
    s32 var_r3;
    u8 *temp_r4;
    u8 *var_ip;
    u8 *var_r2;

    temp_r4 = (*(void **)((u8 *)(arg0) + 0x2C));
    var_ip = temp_r4;
    var_r2 = (*(void **)((u8 *)(temp_r4) + 4));
    if (var_r2 != NULL) {
        do {
            if ((u32) (*(u32 *)((u8 *)(var_r2) + 0x10)) >= arg1) {
                var_r3 = 0;
            } else {
                var_r3 = 1;
            }
            if (var_r3 != 0) {
                var_r2 = (*(void **)((u8 *)(var_r2) + 0xC));
            } else {
                var_ip = var_r2;
                var_r2 = (*(void **)((u8 *)(var_r2) + 8));
            }
        } while (var_r2 != NULL);
    }
    if ((var_ip != temp_r4) && (arg1 >= (u32) (*(u32 *)((u8 *)(var_ip) + 0x10)))) {
        sp0 = var_ip;
    } else {
        sp0 = temp_r4;
    }
    if (sp0 != (*(void **)((u8 *)(arg0) + 0x2C))) {
        return (*(s32 *)((u8 *)(sp0) + 0x14));
    }
    return 0;
}
