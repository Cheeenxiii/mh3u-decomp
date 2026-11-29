#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x24]; P(u8) buf; u32 size; u32 pos; } S;
extern u32 swapEndian32_00319ad8(u32 v);
extern void memmoveBackward(void *d, const void *s, u32 n);
void removeItem(S *self, u32 *out) {
    u32 v = 0;
    if (self->pos >= 4) {
        v = swapEndian32_00319ad8(*(u32 *)self->buf);
        self->pos -= 4;
        if (self->pos) memmoveBackward(self->buf, self->buf + 4, self->pos);
    }
    *out = v;
}
