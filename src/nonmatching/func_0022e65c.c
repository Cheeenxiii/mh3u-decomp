/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b85554;

s32 func_0022e65c(u32 arg0) {
    if ((arg0 < 0x30U) && (data_00b85554 != 0)) {
        return data_00b85554 + (arg0 * 0x5B8);
    }
    return 0;
}
