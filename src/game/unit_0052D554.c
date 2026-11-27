#include "types.h"

void func_0052d554(void *arg0)
{
    u32 *p;

    p = *(u32 **)((u8 *)arg0 + 0xa8);
    if (p != 0) {
        func_0097434c();
        p = *(u32 **)((u8 *)arg0 + 0xa8);
        p[1] = p[1] & ~0x4000;
    }
}
