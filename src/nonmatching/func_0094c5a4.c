/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009496f0(u8 *);

s32 func_0094c5a4(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE6C));
    if (temp_r0 == 7) {
        return 0;
    }
    if (temp_r0 == 0 || temp_r0 == 1) {
        func_009496f0((*(void **)((u8 *)(arg0) + 4)));
        var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE5C));
        if (var_r0 == 0) {
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE6C)) = 2;
            return 1;
        }
        return var_r0;
    }
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE6C)) = 2;
    return 1;
}
