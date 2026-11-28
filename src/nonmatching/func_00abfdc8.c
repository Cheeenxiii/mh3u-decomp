/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateEffects(s32);
s32 func_005a6598(s32, s32, s32, s32);

s32 func_00abfdc8(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 1;
    }
    if (func_005a6598((*(s32 *)((u8 *)(arg0) + 4)), arg1, arg2, 0) == 0) {
        return 0x13;
    }
    updateEffects((*(s32 *)((u8 *)(arg0) + 4)));
    return 0;
}
