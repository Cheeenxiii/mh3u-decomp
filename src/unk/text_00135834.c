#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { u8 pad[0x24]; P(u8) buf; u32 size; u32 pos; } S;
extern u32 swapEndian32_00319ad8(u32);
extern void memmoveBackward(void *, const void *, u32);
void pop(S *self, u32 *out)
{
    if (self->pos < 4) return;
    *out = swapEndian32_00319ad8(*(u32 *)self->buf);
    self->pos -= 4;
    if (self->pos) memmoveBackward(self->buf, self->buf + 4, self->pos);
}
