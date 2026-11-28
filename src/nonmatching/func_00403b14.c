/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00403b14(u8 *arg0) {
    u32 temp_r1;
    s32 temp_r0;
    s32 var_r0;

    temp_r1 = *(u32 *)((u8 *)(*(void **)(arg0 + 0x24)) + 0x78);
    temp_r0 = *(s32 *)((u8 *)(*(void **)((u8 *)(*(void **)arg0) + 0x20)) + 0x60);
    var_r0 = *(s32 *)((u8 *)(*(s32 *)((u8 *)(temp_r0) + ((temp_r1 >> 0x10) * 4))) + temp_r0);
    if (!(temp_r1 & 0x800)) {
        var_r0 -= 1;
    }
    return var_r0;
}
