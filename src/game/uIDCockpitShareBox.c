typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b5c3c0[];
extern char uIDCockpitShareBox_DTI[];
extern Obj *uID_dtor_005375f0(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uID_throwInvalidUID(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5c3c0;
    p = uID_dtor_005375f0(self);
    a = MtDTI_allocator(uIDCockpitShareBox_DTI);
    a->vt->free(a, p);
}
