#include "types.h"

u8 func_0091b264(u8 *arg0, s32 arg1) {
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xE7D)) != (arg1 + 0x80)) {
        return 0U;
    }
    var_r0 = (*(u8 *)((u8 *)(temp_r0) + 0x451));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
