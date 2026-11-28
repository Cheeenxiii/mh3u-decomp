typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b4ed98[];
extern char uEffect065_DTI[];
extern Obj *uBaseModel_dtor_00197e80(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uBaseModel_dtor_001ef500(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4ed98;
    p = uBaseModel_dtor_00197e80(self);
    a = MtDTI_allocator(uEffect065_DTI);
    a->vt->free(a, p);
}
