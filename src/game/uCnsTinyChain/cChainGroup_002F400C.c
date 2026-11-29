typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0xec]; char sub[4]; } Obj;
extern char data_00b6dab0[];
extern char uCnsTinyChain_cChainGroup_DTI[];
extern char *sCollision_Node_dtor(char *);
extern Obj *uCnsGroup_cGroup_dtor_0099ec7c(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(uCnsTinyChain_cChainGroup_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b6dab0; return uCnsGroup_cGroup_dtor_0099ec7c((Obj *)(sCollision_Node_dtor(self->sub) - 0xf0)); }

void dtor_002f4010(Obj *self)
{
    del(dtor(self));
}
