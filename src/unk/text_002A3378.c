#include "types.h"
#include "ptr.h"

s32 func_002a3378(s32 arg0, u32 arg1, s32 arg2, s32 *arg3) {
    *arg3 = -1;
    if ((arg1 < 2U) && (arg2 >= 0) && (arg2 < 5)) {
        *arg3 = arg2 + (arg1 * 5);
        if ((s32) (LD(s32, arg0 + (arg2 * 8) + (arg1 * 4), 0x5C)) >= 0) {
            return 1;
        }
    }
    return 0;
}
