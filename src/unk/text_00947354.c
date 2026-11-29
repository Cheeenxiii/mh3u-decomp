typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef unsigned short u16;
typedef struct St St;
typedef struct { void *p[10]; u32 (*pos)(St *); void *p2[5]; void (*write)(St *, void *, s32); void *p3; u32 (*cap)(St *); } Vt;
struct St { Vt *vt; };
typedef struct { void *vt; St *st; u8 pad[0x1d]; u8 f25; } Self;
extern u16 swap16_00319a14(u16 v);
static __inline void wr(Self *self, void *b, s32 n)
{
    if (!self->f25) {
        if (self->st->vt->cap(self->st) < self->st->vt->pos(self->st) + n) { self->f25 = 1; return; }
    }
    self->st->vt->write(self->st, b, n);
}
void func_00947354(Self *self, u16 v)
{
    u16 t = swap16_00319a14(v);
    wr(self, &t, 2);
}
