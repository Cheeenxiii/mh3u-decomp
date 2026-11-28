#include "types.h"
typedef struct { u8 pad[0x24]; u8 *buf; u32 size; u32 pos; } S;
extern u32 swapEndian32(u32);
void pushElement(S *self, u32 v)
{
    if (self->pos + 4 > self->size) return;
    *(__packed u32 *)(self->buf + self->pos) = swapEndian32(v);
    self->pos += 4;
}
