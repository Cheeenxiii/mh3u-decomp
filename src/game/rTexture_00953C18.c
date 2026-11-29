typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0xc8]; void *res; } Obj;
extern char data_00b68b38[];
extern char rTexture_DTI[];
extern void func_0057a154(void *r);
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rTexture_DTI); a->vt->free(a, p); }
static __inline void rb(Obj *self) { if (self->res) { func_0057a154(self->res); self->res = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b68b38; rb(self); return cResource_dtor_0097e108(self); }

void cResource_destroy_00953c1c(Obj *self)
{
    del(dtor(self));
}
