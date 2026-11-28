#include "types.h"
extern s32 func_0051d214(s32);
s32 func_002bdefc(u8 *self)
{
    void *p = *(void **)(self + 0x170c0);
    s32 r = 0;
    if (p) r = func_0051d214(r);
    return r;
}
