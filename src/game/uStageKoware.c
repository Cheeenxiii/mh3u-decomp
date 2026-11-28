typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b52970[];
extern char uStageKoware_DTI[];
extern Obj *uCharacter_dtor_0019b6fc(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uCharacter_dtor_002c5cec(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b52970;
    p = uCharacter_dtor_0019b6fc(self);
    a = MtDTI_allocator(uStageKoware_DTI);
    a->vt->free(a, p);
}
