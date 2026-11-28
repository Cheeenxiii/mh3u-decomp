typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char data_00b63f90[];
extern void *data_00caa108;
extern char sMouse_DTI[];
extern Obj *cSystem_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sMouse_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b63f90; data_00caa108 = 0; return cSystem_dtor(self); }

void cSystem_dtor_00623544(Obj *self)
{
    del(dtor(self));
}
