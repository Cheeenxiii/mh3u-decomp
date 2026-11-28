/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u32 *unk10;
} UnkStruct;

void func_001f5694(void *arg0, u32 arg1)
{
    u32 *p;
    u32 v;
    u32 idx;
    u32 hi;

    p = *(u32 **)((u8 *)arg0 + 0x50);
    if (p == 0) {
        return;
    }
    p = (u32 *)func_0015d430(p);
    if (p == 0) {
        return;
    }
    v = p[0];
    hi = v >> 16;
    idx = arg1;
    if (idx >= hi) {
        idx = arg1 - hi;
    }
    v = p[4];
    v = *(u32 *)(v + idx * 4);
    v = v & 0x00ffffff;
    *(f32 *)((u8 *)arg0 + 0x34) = (f32)v;
}
