typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b4e8f0[];
extern char uEffect050_DTI[];
extern Obj *uBaseModel_dtor_00197e80(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uBaseModel_dtorDelete(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4e8f0;
    p = uBaseModel_dtor_00197e80(self);
    a = MtDTI_allocator(uEffect050_DTI);
    a->vt->free(a, p);
}
