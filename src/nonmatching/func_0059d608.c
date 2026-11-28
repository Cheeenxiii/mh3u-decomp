/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000371858(void *);
extern void func_00037b73c(void *);
extern void func_00037ba54(void *);

void func_0059d608(void *arg0)
{
    u8 *r4;
    u16 r1;
    void *r0;

    r4 = (u8 *)arg0 + 0x14;
    r1 = *(u16 *)((u8 *)arg0 + 0x46);
    if (r1 & 4) {
        r0 = *(void **)((u8 *)arg0 + 0x4d8);
        if (r0 != 0) {
            func_000371858(r0);
        }
        func_00037b73c(*(void **)((u8 *)arg0 + 0x4d8));
        func_00037ba54(*(void **)((u8 *)arg0 + 0x4d8));
        *(u16 *)(r4 + 0x32) = *(u16 *)(r4 + 0x32) & ~4;
    }
}
