/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0094c424(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE5C));
    if (var_r0 != 0) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE6C)) = 0xC;
        var_r0 = 1;
    }
    return var_r0;
}
