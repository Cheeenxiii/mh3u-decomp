/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_0084c56c();

static __inline s32 body(s32 arg2, s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 temp_r2;

    temp_r0 = func_0084c56c();
    if ((*(u8 *)(temp_r0 + 2) == arg2) && ((u32) *((u8 *)(LD(s32, arg0 + 0x1800, 0x248) + (arg1 * 8) + 0x8B9)) < (u32) (*(u16 *)(temp_r0 + 0)))) {
        return 1;
    }
    return 0;
}

s32 func_00835ebc(s32 arg0, s32 arg1, s32 arg2) { return body(arg2, arg0, arg1); }
