typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char sCapture_vftable[];
extern void *data_00ca8918;
extern char sCapture_DTI[];
extern Obj *cSystem_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sCapture_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = sCapture_vftable; data_00ca8918 = 0; return cSystem_dtor(self); }

void func_00953ec0(Obj *self)
{
    del(dtor(self));
}
