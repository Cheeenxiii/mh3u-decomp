#include "types.h"
typedef struct St St;
struct StVt { void *f[13]; s32 (*read)(St *, void *, u32); };
struct St { struct StVt *vt; };
typedef struct { s32 f0; St *st; u8 *buf; u32 pos; u32 size; u32 cap; } S;
extern void memcpy_0010ad38(void *d, const void *s, u32 n);
u32 read(S *self, u8 *dst, u32 n)
{
    if (self->pos + n >= self->size) {
        u32 rem = self->size - self->pos;
        if (self->size == 0) self->size = self->cap;
        memcpy_0010ad38(dst, self->buf + self->pos, rem);
        n -= rem;
        n = self->st->vt->read(self->st, dst + rem, n) + rem;
        self->size = self->st->vt->read(self->st, self->buf, self->size);
        self->pos = 0;
    } else {
        memcpy_0010ad38(dst, self->buf + self->pos, n);
        self->pos += n;
    }
    return n;
}
