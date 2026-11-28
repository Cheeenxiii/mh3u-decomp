typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b63f30[];
extern char sLobby_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void sAppSystemBase_dtor_00620f10(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b63f30;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sLobby_DTI);
    a->vt->free(a, p);
}
