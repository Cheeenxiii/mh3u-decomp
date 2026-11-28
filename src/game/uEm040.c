typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b66894[];
extern char uEm040_DTI[];
extern Obj *uEnemy_dtor_00858fe8(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uEnemy_deleteEnemy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b66894;
    p = uEnemy_dtor_00858fe8(self);
    a = MtDTI_allocator(uEm040_DTI);
    a->vt->free(a, p);
}
