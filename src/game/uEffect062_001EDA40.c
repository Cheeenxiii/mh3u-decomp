typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x1ec]; char sub[4]; } Obj;
extern char data_00b4ec48[];
extern char uEffect062_DTI[];
extern char *uMaterialControl_dtor_003e2e8c(char *);
extern Obj *uBaseModel_dtor_00197e80(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(uEffect062_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4ec48; return uBaseModel_dtor_00197e80((Obj *)(uMaterialControl_dtor_003e2e8c(self->sub) - 0x1f0)); }

void uEffect062_destroy(Obj *self)
{
    del(dtor(self));
}
