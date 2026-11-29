/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00438398(void *self, int a, int b, int c, u32 d, float e)
{
    u32 *p = (u32 *)self;
    if (a == 0) {
        return;
    }
    (*(void (**)(void *))(*p + 0x48))(self);
    p[0xc] = a;
    p[0xcf] = b;
    LD(float, p, 0x3d8) = e;
    p[0xf8] = 0;
    p[0xf9] = 0;
    p[0xf7] = c;
    p[0xfa] = (p[0xfa] & ~1u) | d;
    p[0x10] = b;
    LD(float, p, 0x348) = 0.0f;
    p[0xd2] = 0;
    p[0xd5] = p[0xd5] | 3;
}
