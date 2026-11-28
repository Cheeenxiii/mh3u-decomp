typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b5cb4c[];
extern char uSynchroPointLight_DTI[];
extern Obj *uPointLight_dtor_00280ec8(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uPointLight_dtor(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5cb4c;
    p = uPointLight_dtor_00280ec8(self);
    a = MtDTI_allocator(uSynchroPointLight_DTI);
    a->vt->free(a, p);
}
