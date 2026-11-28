typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b67fd0[];
extern char sEvDemo_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void func_00888624(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b67fd0;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sEvDemo_DTI);
    a->vt->free(a, p);
}
