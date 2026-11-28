/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0051b2d4(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 t;
    t = arg2 - ((u32) MULTU_HI(0x38E38E39, arg2) >> 1) * 9;
    *arg0 = t * 0x36;
    *arg1 = ((u32) (arg2 * 0xE38F) >> 0x13) * 0x36;
}
