typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char data_00b71f04[];
extern char sApp_Item_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = data_00b71f04; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(sApp_Item_DTI); a->vt->free(a, p); }

void func_0053f7a4(Obj *self)
{
    del(dtor(self));
}
