typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x5c]; void *buf; int n; } Obj;
extern char data_00b55418[];
extern char rMovie_DTI[];
extern char rMovieOnMemory_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rMovieOnMemory_DTI); a->vt->free(a, p); }
static __inline void rb(Obj *self) { if (self->buf) { Alloc *a = MtDTI_allocator(rMovie_DTI); a->vt->free(a, self->buf); self->buf = 0; } self->n = 0; }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b55418; rb(self); return cResource_dtor_0097e108(self); }

void cResource_destroy_0032de20(Obj *self)
{
    del(dtor(self));
}
