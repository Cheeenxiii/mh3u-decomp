typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b63e9c[];
extern char sEnemy_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);



void func_005c8e50(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b63e9c;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sEnemy_DTI);
    a->vt->free(a, p);
}
