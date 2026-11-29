#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x24]; P(u8) buf; u32 size; u32 pos; } S;
extern u32 swapEndian32(u32);
extern u16 swap16_00319a14(u32);
extern void *memcpy(void *, const void *, unsigned int);

void writeSwappedU32_00135564(S *self, u32 v)
{
    if (self->pos + 4 > self->size) return;
    *(__packed u32 *)(self->buf + self->pos) = swapEndian32(v);
    self->pos += 4;
}

void writeSwappedU16_001355a8(S *self, u32 v)
{
    u16 t;
    if (self->pos + 2 > self->size) return;
    t = swap16_00319a14(v);
    { u8 *d = self->buf + self->pos; memcpy(d, &t, 2); }
    self->pos += 2;
}
