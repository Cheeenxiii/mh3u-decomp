typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char uCnsHoming_vftable[];
extern char uCnsHoming_DTI[];
extern void uCnsHoming_clearTarget(Obj *self);
extern Obj *uCnsJointOffset_dtor_003b78a0(Obj *self);
static __inline Obj *d1(Obj *self) { self->vt = uCnsHoming_vftable; return self; }
static __inline Obj *dtor(Obj *self) { uCnsHoming_clearTarget(d1(self)); return uCnsJointOffset_dtor_003b78a0(self); }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(uCnsHoming_DTI); a->vt->free(a, p); }

void uCnsJointOffset_destroy(Obj *self)
{
    del(dtor(self));
}
