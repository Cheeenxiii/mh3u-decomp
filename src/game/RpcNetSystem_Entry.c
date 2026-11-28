typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char cRemoteCall_vftable[];
extern char RpcNetSystem_Entry_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = cRemoteCall_vftable; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(RpcNetSystem_Entry_DTI); a->vt->free(a, p); }

void func_003fc548(Obj *self)
{
    del(dtor(self));
}
