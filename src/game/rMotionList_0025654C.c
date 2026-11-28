typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x5c]; void *buf; } Obj;
extern char data_00b4fc8c[];
extern char rMotionList_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rMotionList_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4fc8c; del(self->buf); return cResource_dtor_0097e108(self); }

void cResource_destroy_00256550(Obj *self)
{
    del(dtor(self));
}
