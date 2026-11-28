/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

void func_00237c04(void *self, void *arg1, void *arg2)
{
    u32 *p;
    u32 v;
    u32 hi;
    u32 lo;
    u32 *obj;
    u32 (*fn)(void *);
    u32 result;

    p = (u32 *)((u8 *)self + 0xac);
    p[0] = (u32)arg1;
    p[1] = (u32)arg2;

    obj = (u32 *)arg1;
    v = obj[2];
    hi = v >> 16;
    lo = (v << 16) >> 16;
    if (lo != 0) {
        hi = hi << 6;
        v = v & 0xffff;
        v = hi + (v << 4);
        if ((u32 *)(v + 8) != 0) {
            fn = *(u32 (**)(void *))(*(u32 *)self + 0x48);
            result = fn(self);
            *(u32 *)((u8 *)self + 0xb4) = result;
            v = *(u32 *)((u8 *)self + 0xac);
            v = *(u32 *)(v + 8);
            if ((v & 0xffff) != 0) {
                *(u32 *)((u8 *)self + 0x94) = result + ((v >> 16) << 6);
            }
        }
    }
}
