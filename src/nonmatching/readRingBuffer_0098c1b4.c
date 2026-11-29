/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct S { u8 p[0x6ba4]; P(u8) base; u32 pos; u32 end; } S;
u8 *readRingBuffer_0098c1b4(S *self, u32 n, u32 *out) {
    u32 p = self->pos;
    u32 e = self->end;
    u8 *r;
    if (p + n < e) {
        r = self->base + p;
        self->pos = p + n;
        *out = n;
        return r;
    }
    if (p < e) {
        r = self->base + p;
        *out = e - p;
        self->pos = self->end;
        return r;
    }
    r = 0;
    *out = (u32)r;
    return r;
}
