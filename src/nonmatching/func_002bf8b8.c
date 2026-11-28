/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0058eae4(s32, s32);
extern s32 data_00c3b978;

s32 func_002bf8b8(void) {
    if (func_0058eae4(data_00c3b978, 0x1A) != 0) {
        return 0;
    }
    return 1;
}
