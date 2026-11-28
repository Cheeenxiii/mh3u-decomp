typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char data_00b764b8[];
extern char nNetwork_Context_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = data_00b764b8; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(nNetwork_Context_DTI); a->vt->free(a, p); }

void func_00949108(Obj *self)
{
    del(dtor(self));
}
