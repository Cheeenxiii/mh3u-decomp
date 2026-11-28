typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0xd8]; char dc[4]; } Obj;
extern char data_00b5739c[];
extern void *data_00ca8924;
extern char cGUIInstMessage_DTI[];
extern void collectItemIds(void *mgr, void *p);
extern Obj *cGUIInstNull_dtor_00293cd0(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(cGUIInstMessage_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b5739c; collectItemIds(data_00ca8924, self->dc); return cGUIInstNull_dtor_00293cd0(self); }

void cGUIInstNull_dtor_003afd64(Obj *self)
{
    del(dtor(self));
}
