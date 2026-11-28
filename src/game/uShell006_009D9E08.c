typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b6a4e4[];
extern char uShell006_DTI[];
extern Obj *uShell_dtor_0086f2c4(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uShell_dtor_009d9e0c(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b6a4e4;
    p = uShell_dtor_0086f2c4(self);
    a = MtDTI_allocator(uShell006_DTI);
    a->vt->free(a, p);
}
