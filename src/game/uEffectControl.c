typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b55610[];
extern char uEffectControl_DTI[];
extern Obj *uEffect_dtor_008a2710(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uEffect_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b55610;
    p = uEffect_dtor_008a2710(self);
    a = MtDTI_allocator(uEffectControl_DTI);
    a->vt->free(a, p);
}
