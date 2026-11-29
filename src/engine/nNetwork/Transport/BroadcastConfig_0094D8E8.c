typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char data_00b76a74[];
extern char nNetwork_Transport_BroadcastConfig_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = data_00b76a74; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(nNetwork_Transport_BroadcastConfig_DTI); a->vt->free(a, p); }

void func_0094d8ec(Obj *self)
{
    del(dtor(self));
}
