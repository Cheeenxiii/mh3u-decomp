typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x5c]; unsigned n; int f64; void **arr; } Obj;
extern char data_00b554b8[];
extern char rSoundSequence_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rSoundSequence_DTI); a->vt->free(a, p); }
static __inline void delall(Obj *self)
{
    unsigned i;
    Alloc *a;
    for (i = 0; i < self->n; i++) { a = MtDTI_allocator(rSoundSequence_DTI); a->vt->free(a, self->arr[i]); }
    a = MtDTI_allocator(rSoundSequence_DTI); a->vt->free(a, self->arr);
    self->arr = 0;
    self->n = 0;
}
void rSoundSequence_destroy(Obj *self)
{
    self->vt = data_00b554b8;
    delall(self);
    del(cResource_dtor_0097e108(self));
}
