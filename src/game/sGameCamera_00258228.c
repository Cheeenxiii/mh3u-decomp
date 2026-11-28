typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x20]; void *res; } Obj;
extern char sGameCamera_vftable[];
extern char sGameCamera_DTI[];
extern void func_0097e030(void *r);
extern Obj *sAppSystemBase_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sGameCamera_DTI); a->vt->free(a, p); }
static __inline void rb(Obj *self) { if (self->res) { func_0097e030(self->res); self->res = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = sGameCamera_vftable; rb(self); return sAppSystemBase_dtor(self); }

void sAppSystemBase_destroy(Obj *self)
{
    del(dtor(self));
}
