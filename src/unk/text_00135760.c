#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x24]; P(u8) buf; u32 f28; u32 n; } Self;
extern void memmoveBackward(void *d, const void *s, u32 n);
void popChar(Self *self, u8 *out)
{
    u32 n = self->n; u8 r;
    if (n != 0) {
        u8 *b = self->buf; u8 c = b[0];
        n--; self->n = n;
        if (n != 0) memmoveBackward(b, b + 1, n);
        if (c != 0) r = 1; else r = 0;
    } else r = 0;
    *out = r;
}
