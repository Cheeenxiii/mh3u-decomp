/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0084d3d0();

void func_0084fecc(s32 arg0, s32 arg1) {
    s32 *ptr;
    s32 val;
    s32 idx;
    s32 base;
    base = *(s32 *)((u8 *)func_0084d3d0() + 0x14);
    ptr = *(s32 **)((u8 *)(arg0 + 0x1800) + 0x248);
    idx = arg1 + 0x23F;
    val = base + arg1 * 0xA;
    ptr[idx] = val;
}
