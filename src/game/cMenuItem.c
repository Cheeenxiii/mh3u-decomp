typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char data_00b715d4[];
extern char cMenuItem_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = data_00b715d4; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(cMenuItem_DTI); a->vt->free(a, p); }

void func_0051e984(Obj *self)
{
    del(dtor(self));
}
