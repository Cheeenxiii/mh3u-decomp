#include "types.h"

extern void func_002d2174(s32 a, s32 b, void *c, s32 d);
extern void func_002d3bb4(void *a, s32 b, s32 c, void *d);

void func_002d36ac(void *p)
{
    func_002d2174(0x46, 0xaa, p, 0);
}

void func_002d36c0(void *a, void *b)
{
    func_002d3bb4(b, 0x11, 0xa, a);
}
