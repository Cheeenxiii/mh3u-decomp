#include "types.h"

typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x7c0]; void *res; } Obj;
extern char data_00b4efcc[];
extern void *data_00ca8984;
extern char uGrassWindDirection_DTI[];
extern void removeElement_0063be7c(void *mgr, Obj *self);
extern void func_0097e030(void *r);
extern Obj *uGrassEffect_dtor_002ad120(Obj *self);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4efcc; removeElement_0063be7c(data_00ca8984, self); if (self->res) { void **s = &self->res; func_0097e030(*s); *s = 0; } return uGrassEffect_dtor_002ad120(self); }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(uGrassWindDirection_DTI); a->vt->free(a, p); }

void func_00429628(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x7E8));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x7EC));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x7F0));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void uGrassEffect_dtor_00429654(Obj *self)
{
    del(dtor(self));
}
