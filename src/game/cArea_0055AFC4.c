typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char dtpad4_4[4]; int f4, f8, fc; } Obj;
extern char data_00b63784[];
extern char cArea_DTI[];
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(cArea_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { void *v = data_00b63784; self->vt = v; self->fc = -1; return self; }

void func_0055afc8(Obj *self)
{
    del(dtor(self));
}
