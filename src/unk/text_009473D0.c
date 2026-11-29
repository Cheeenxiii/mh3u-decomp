typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct St St;
struct St { struct { void *p[10]; u32 (*f28)(St *); void *q[5]; void (*f40)(St *, void *, u32); void *r; u32 (*f48)(St *); } *vt; };
typedef struct { void *vt; St *s; u8 pad[0x1d]; u8 err; } Self;
extern u32 swapEndian32(u32);
static void wr(Self *self, void *p, u32 n) {
    if (self->err == 0) {
        if (self->s->vt->f48(self->s) < self->s->vt->f28(self->s) + n) { self->err = 1; return; }
    }
    self->s->vt->f40(self->s, p, n);
}
void writeU32_009473d0(Self *self, u32 v) {
    u32 t = swapEndian32(v);
    wr(self, &t, 4);
}
