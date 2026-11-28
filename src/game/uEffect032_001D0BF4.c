typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b4e370[];
extern char uEffect032_DTI[];
extern Obj *uEffectCore_dtor_00565094(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uEffectCore_deleteEffectCore(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4e370;
    p = uEffectCore_dtor_00565094(self);
    a = MtDTI_allocator(uEffect032_DTI);
    a->vt->free(a, p);
}
