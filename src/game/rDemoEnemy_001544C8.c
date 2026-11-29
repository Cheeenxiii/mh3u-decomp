typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x5c]; void *buf; int n; } Obj;
extern char data_00b4cfe8[];
extern char rDemoEnemy_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rDemoEnemy_DTI); a->vt->free(a, p); }
static __inline void fb(Obj *self) { void *b = self->buf; if (b) { del(b); self->buf = 0; } self->n = 0; }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4cfe8; fb(self); return cResource_dtor_0097e108(self); }

void rDemoEnemy_destroy(Obj *self)
{
    del(dtor(self));
}
