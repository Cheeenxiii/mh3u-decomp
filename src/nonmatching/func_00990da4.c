/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00990da4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *p4;
    s32 v;
    s32 idx;

    p2 = *(s32 **)(arg0 + 0x18);
    idx = (u32)(arg1 << 0x14) >> 0x14;
    p1 = *(s32 **)(arg0 + 0x14);
    p3 = (s32 *)((u8 *)p2 + (idx * 4));
    v = *(s32 *)((u8 *)p1 + 0x6C);
    p4 = (s32 *)((u8 *)(*(s32 *)((u8 *)p3 + 0x14)) + 0x14);
    return *(s32 *)((u8 *)(v + ((p4[0] + arg2) * 4)) + 0x50);
}
