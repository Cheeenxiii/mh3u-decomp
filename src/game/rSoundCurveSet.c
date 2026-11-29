typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x70]; void *buf; } Obj;
extern char data_00b55470[];
extern char rSoundCurveSet_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rSoundCurveSet_DTI); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b55470; del(self->buf); return cResource_dtor_0097e108(self); }

void cResource_destroy_0032e024(Obj *self)
{
    del(dtor(self));
}
