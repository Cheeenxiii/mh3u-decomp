typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b5bb48[];
extern char uSynchroSpotLight_DTI[];
extern Obj *uSpotLight_dtor_001f607c(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uSpotLight_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5bb48;
    p = uSpotLight_dtor_001f607c(self);
    a = MtDTI_allocator(uSynchroSpotLight_DTI);
    a->vt->free(a, p);
}
