#include "types.h"
typedef struct { u8 pad[0x608]; u32 f608; u32 f60c; } D;
typedef struct { u8 pad[0xd5c]; D *d; } Self;
void func_008b0f04(Self *self, u32 f)
{
    D *d = self->d;
    if (f & 0x80000000) {
        d->f60c |= f & 0x7fffffff;
    } else {
        u32 *p = &d->f608;
        *p = f | d->f608;
    }
}
