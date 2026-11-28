/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nDraw_VramAllocator_popFreeBlock(u8 *arg0) {
    s32 var_r1;
    u32 temp_r3;
    u32 temp_r2;

    temp_r2 = *(u32 *)(arg0 + 0x60);
    temp_r3 = *(u32 *)(arg0 + 0x5C);
    var_r1 = 0;
    if (temp_r2 < temp_r3) {
        var_r1 = *(s32 *)(*(u32 *)(arg0 + 0x64) + temp_r2 * 4);
        *(u32 *)(arg0 + 0x60) = temp_r2 + 1;
    }
    return var_r1;
}
