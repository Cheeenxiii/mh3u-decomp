#include "types.h"

s32 func_00628714(s32 arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x20));
        if ((s32) var_r0 < 0) {
            var_r0 = NULL;
        }
    }
    return (s32) var_r0;
}
