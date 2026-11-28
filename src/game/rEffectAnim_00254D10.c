typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x64]; void *buf; } Obj;
extern char data_00b4fbac[];
extern char rEffectAnim_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rEffectAnim_DTI); a->vt->free(a, p); }
static __inline void rb(Obj *self) { if (self->buf) { Alloc *a = MtDTI_allocator(rEffectAnim_DTI); a->vt->free(a, self->buf); self->buf = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4fbac; rb(self); return cResource_dtor_0097e108(self); }

void cResource_destroy_00254d14(Obj *self)
{
    del(dtor(self));
}
