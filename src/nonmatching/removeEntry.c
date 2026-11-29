/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x24]; P(u8) buf; u32 f28; u32 size; } S;
typedef struct { P(u8) buf; u16 len; } O;
extern u32 swap16(u32);
extern void *memcpy(void *, const void *, unsigned int);
extern void memmoveBackward(void *, const void *, u32);
extern void memcpy_0010ad38(void *, const void *, u32);
static __inline void drop(S *self, u32 n) {
    self->size -= n;
    if (self->size) memmoveBackward(self->buf, self->buf + n, self->size);
}
void removeEntry(S *self, O *o)
{
    u16 t; u32 r; u32 len;
    if (self->size >= 2) t = 0; else return;
    {
        memcpy(&t, self->buf, 2);
        r = swap16(t);
        drop(self, 2);
        len = (u16)r;
        if (self->size < len || o->len < len) { o->len = 0; return; }
        o->len = len;
        if (len == 0) return;
        if (o->buf) memcpy_0010ad38(o->buf, self->buf, len);
        self->size -= o->len;
        if (self->size) memmoveBackward(self->buf, self->buf + o->len, self->size);
    }
}
