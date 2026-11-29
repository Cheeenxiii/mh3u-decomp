typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct Strm Strm;
typedef struct { void *pad[10]; u32 (*f28)(Strm *); void *pad2[5]; void (*f40)(Strm *, void *, s32); void *f44; u32 (*f48)(Strm *); } SVt;
struct Strm { SVt *vt; };
typedef struct { void *vt; Strm *s; u8 ms[0x18]; s32 f20; u8 f24; u8 f25; } Self;
extern u8 data_00b763b8[];
extern void *MtMemoryStream_dtor_00319990(void *);
static __inline void wr(Self *self, void *p, s32 n)
{
    if (self->f25 == 0) {
        
        if (self->s->vt->f48(self->s) < self->s->vt->f28(self->s) + 1) { self->f25 = 1; return; }
    }
    self->s->vt->f40(self->s, p, n);
}
static __inline void flush(Self *self)
{
    if (self->f20) {
        u8 b = self->f24;
        wr(self, &b, 1);
        self->f20 = 0;
    }
}
Self *nNetwork_SearchFilterListPtr_vf16(Self *self)
{
    self->vt = data_00b763b8;
    flush(self);
    return (Self *)((u8 *)MtMemoryStream_dtor_00319990(self->ms) - 8);
}
