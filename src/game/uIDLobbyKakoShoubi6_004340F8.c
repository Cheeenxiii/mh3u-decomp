typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b5e020[];
extern char uIDLobbyKakoShoubi6_DTI[];
extern Obj *uID_dtor_005375f0(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uID_deleteThis(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5e020;
    p = uID_dtor_005375f0(self);
    a = MtDTI_allocator(uIDLobbyKakoShoubi6_DTI);
    a->vt->free(a, p);
}
