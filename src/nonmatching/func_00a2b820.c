/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 func_00a2b820(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u8 temp_r2;

    temp_r2 = LD(u8, arg0, 0x3F);
    if ((u32) temp_r2 > arg2) {
        return 0U;
    }
    memcpy_0010ad38(arg1, (s32) (arg0 + 0x40), (s32) temp_r2, arg3);
    return (LD(u8, arg0, 0x3F));
}
