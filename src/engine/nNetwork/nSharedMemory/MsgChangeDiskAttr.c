typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char cRemoteCall_vftable[];
extern char nNetwork_nSharedMemory_MsgChangeDiskAttr_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = cRemoteCall_vftable; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(nNetwork_nSharedMemory_MsgChangeDiskAttr_DTI); a->vt->free(a, p); }

void func_0093ffe0(Obj *self)
{
    del(dtor(self));
}
