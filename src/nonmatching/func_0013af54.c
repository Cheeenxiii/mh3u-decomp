/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d6d8b0;

s32 func_0013af54(u32 arg0, s32 arg1) {
    if (arg0 >= 0x80U) {
        return (*(s32 *)((u8 *)((&data_00d6d8b0 + (arg0 * 4))) + -0x200));
    }
    return 0;
}
