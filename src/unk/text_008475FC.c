typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { s32 ref; u32 len; char s[1]; } Str;
typedef struct Mgr Mgr;
struct Mgr { struct { void *p[11]; void (*f2c)(Mgr *, void *); void *(*f30)(Mgr *, void *, const char *, s32); } *vt; };
typedef struct { u8 pad[3]; u8 f3; } P;
typedef struct { u8 pad[0x1a48]; P *p; u8 p2[0x1c]; void *f1a68; } Self;
extern Mgr *data_00ca8980; extern Mgr *data_00ca8780;
extern const char data_00b11324[]; extern u8 rEffectSequence_DTI[];
extern void MtString_format(Str **, const char *, ...);
extern s32 decRefCount(Str *);
static __inline void sfree(Str *q) { Mgr **pg = &data_00ca8780; (*pg)->vt->f2c(*pg, q); }
s32 uEnemy_loadEffectSequence(Self *self) {
    Str *s = 0;
    s32 r;
    MtString_format(&s, "effect\\esq\\em\\em%03d", self->p->f3);
    { Mgr **pg = &data_00ca8980; self->f1a68 = (*pg)->vt->f30(*pg, rEffectSequence_DTI, s ? s->s : data_00b11324, 1); }
    r = self->f1a68 != 0;
    if (s && decRefCount(s) == 0) sfree(s);
    return r;
}
