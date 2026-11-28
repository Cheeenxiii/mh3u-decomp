typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b4f304[];
extern char uSunFilter_DTI[];
extern Obj *uMultiFilter_dtor_008a3060(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uMultiFilter_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4f304;
    p = uMultiFilter_dtor_008a3060(self);
    a = MtDTI_allocator(uSunFilter_DTI);
    a->vt->free(a, p);
}
